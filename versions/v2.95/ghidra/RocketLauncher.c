// RocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RocketLauncher___ctor (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc674

void RocketLauncher::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x104) = 0x41800000;
  Weapon::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 100) = 9999;
  *(undefined1 *)(param_1 + 0xec) = 0;
  return;
}



// int32_t RocketLauncher__GetWeaponType (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc6a0

undefined4 RocketLauncher::GetWeaponType(void)

{
  return 3;
}



// System_String_o* RocketLauncher__GetAnimationSuffix (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc6a4

undefined4 RocketLauncher::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141cb28 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d058;
  }
  uVar1 = func_0x00e8f1d0(0x166);
  *(undefined4 *)PTR_DAT_0127d058 = uVar1;
  cRam0141cb28 = 1;
  return uVar1;
}



// System_String_o* RocketLauncher__GetAnimationSuffixAlter (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc6e4

undefined4 RocketLauncher::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141cb2c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d058;
  }
  uVar1 = func_0x00e8f1d0(0x166);
  *(undefined4 *)PTR_DAT_0127d058 = uVar1;
  cRam0141cb2c = 1;
  return uVar1;
}



// bool RocketLauncher__IsTypeOfLoopShootingWeapon (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc724

undefined4 RocketLauncher::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// int32_t RocketLauncher__get_BulletCount (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc728

undefined4 RocketLauncher::get_BulletCount(void)

{
  int iVar1;
  
  if (cRam0141cb30 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d380;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a2);
    *(int *)PTR_DAT_0127d380 = iVar1;
    cRam0141cb30 = '\x01';
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// void RocketLauncher__set_BulletCount (RocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xcc76c

void RocketLauncher::set_BulletCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141cb34 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d380;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a2);
    *(int *)PTR_DAT_0127d380 = iVar1;
    cRam0141cb34 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = param_2;
  return;
}



// void RocketLauncher__GunOn (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc7b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RocketLauncher::GunOn(int param_1)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined *unaff_r6;
  undefined *unaff_r8;
  undefined4 uVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  Weapon::GunOn(param_1,0);
  iVar7 = (int)register0x00000054 + -8;
  iVar8 = 0x141cc74;
  if (cRam0141cc74 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0x4019999a,0);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cc74 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  iVar9 = param_1;
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar5 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), iVar5 != 0)) {
    iVar5 = UnityEngine.GameObject::get_animation(iVar5,0);
    puVar3 = PTR_DAT_0127c980;
    iVar8 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    iVar9 = *(int *)(*(int *)(iVar8 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_30,8,param_1);
    iVar8 = (*(code *)*puStack_2c)(uStack_30);
    puVar2 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,iVar9,iVar8,0);
    unaff_r6 = (undefined *)0x0;
    unaff_r8 = puVar3;
    if (iVar5 != 0) {
      uVar4 = UnityEngine.Animation::get_Item(iVar5,uVar4,0);
      iVar5 = UnityEngine.TrackedReference::op_Inequality(0,uVar4,0,0);
      unaff_r6 = puVar2;
      if (iVar5 == 1) {
        if ((*(int *)(param_1 + 0x40) != 0) &&
           (iVar5 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), unaff_r8 = puVar2, iVar5 != 0
           )) {
          iVar9 = UnityEngine.GameObject::get_animation(iVar5,0);
          iVar8 = *(int *)puVar3;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          unaff_r6 = *(undefined **)(*(int *)(iVar8 + 0x50) + 0x38);
          func_0x00e97d5c(&uStack_30,8,param_1);
          iVar8 = (*(code *)*puStack_2c)(uStack_30);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.String::Concat(0,unaff_r6,iVar8,0);
          if ((iVar9 != 0) &&
             (iVar8 = UnityEngine.Animation::get_Item(iVar9,uVar4,0), unaff_r6 = puVar2, iVar8 != 0)
             ) {
            uVar4 = UnityEngine.AnimationState::get_speed(iVar8,0);
            uVar11 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                     CONCAT44(extraout_s1,2.4 / *(float *)(param_1 + 0x98)),2,0x20);
            UnityEngine.AnimationState::set_speed(iVar8,(int)uVar11,0);
            goto LAB_000d1b10;
          }
        }
      }
      else {
LAB_000d1b10:
        unaff_r6 = puVar2;
        if ((*(int *)(param_1 + 0x40) != 0) &&
           (iVar5 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), unaff_r8 = puVar2, iVar5 != 0
           )) {
          iVar9 = UnityEngine.GameObject::get_animation(iVar5,0);
          iVar8 = *(int *)puVar3;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          unaff_r6 = *(undefined **)(*(int *)(iVar8 + 0x50) + 8);
          func_0x00e97d5c(&uStack_30,8,param_1);
          iVar8 = (*(code *)*puStack_2c)(uStack_30);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.String::Concat(0,unaff_r6,iVar8,0);
          if (iVar9 != 0) {
            uVar4 = UnityEngine.Animation::get_Item(iVar9,uVar4,0);
            iVar5 = UnityEngine.TrackedReference::op_Inequality(0,uVar4,0,0);
            if (iVar5 == 1) {
              if ((*(int *)(param_1 + 0x40) != 0) &&
                 (iVar5 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), iVar5 != 0)) {
                iVar9 = UnityEngine.GameObject::get_animation(iVar5,0);
                iVar8 = *(int *)puVar3;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar3;
                }
                unaff_r6 = *(undefined **)(*(int *)(iVar8 + 0x50) + 8);
                func_0x00e97d5c(&uStack_30,8,param_1);
                iVar8 = (*(code *)*puStack_2c)(uStack_30);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = System.String::Concat(0,unaff_r6,iVar8,0);
                if ((iVar9 != 0) &&
                   (iVar8 = UnityEngine.Animation::get_Item(iVar9,uVar4,0), iVar8 != 0)) {
                  uVar4 = UnityEngine.AnimationState::get_speed(iVar8,0);
                  uVar11 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                           CONCAT44(extraout_s1_00,2.4 / *(float *)(param_1 + 0x98))
                                           ,2,0x20);
                  UnityEngine.AnimationState::set_speed(iVar8,(int)uVar11,0);
                  goto LAB_000d1c56;
                }
              }
            }
            else {
LAB_000d1c56:
              if ((*(int *)(param_1 + 0x40) != 0) &&
                 (iVar5 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), iVar5 != 0)) {
                iVar9 = UnityEngine.GameObject::get_animation(iVar5,0);
                iVar8 = *(int *)puVar3;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar3;
                }
                unaff_r6 = *(undefined **)(*(int *)(iVar8 + 0x50) + 0xc);
                func_0x00e97d5c(&uStack_30,8,param_1);
                iVar8 = (*(code *)*puStack_2c)(uStack_30);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = System.String::Concat(0,unaff_r6,iVar8,0);
                if (iVar9 != 0) {
                  uVar4 = UnityEngine.Animation::get_Item(iVar9,uVar4,0);
                  iVar5 = UnityEngine.TrackedReference::op_Inequality(0,uVar4,0,0);
                  if (iVar5 != 1) {
                    return;
                  }
                  if ((*(int *)(param_1 + 0x40) != 0) &&
                     (iVar5 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), iVar5 != 0)) {
                    iVar9 = UnityEngine.GameObject::get_animation(iVar5,0);
                    iVar8 = *(int *)puVar3;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar3;
                    }
                    unaff_r6 = *(undefined **)(*(int *)(iVar8 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_30,8,param_1);
                    iVar8 = (*(code *)*puStack_2c)(uStack_30);
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = System.String::Concat(0,unaff_r6,iVar8,0);
                    if (iVar9 != 0) {
                      iVar5 = UnityEngine.Animation::get_Item(iVar9,uVar4,0);
                      iVar8 = 0;
                      if (iVar5 != 0) {
                        uVar4 = UnityEngine.AnimationState::get_speed(iVar5,0);
                        uVar11 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                                 CONCAT44(extraout_s1_01,
                                                          2.4 / *(float *)(param_1 + 0x98)),2,0x20);
                        UnityEngine.AnimationState::set_speed(iVar5,(int)uVar11,0);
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
  uVar11 = func_0x00e899f0();
  iVar5 = (int)uVar11;
  uVar4 = 0xd1d9d;
  if (cRam0141cb60 == '\0') {
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x605);
    *(undefined4 *)PTR_DAT_0127d468 = uVar6;
    uVar6 = func_0x00e8f1d0(0x606);
    *(undefined4 *)PTR_DAT_0127d46c = uVar6;
    uVar6 = func_0x00e8f1d0(0x607);
    *(undefined4 *)PTR_DAT_0127d470 = uVar6;
    uVar6 = func_0x00e8f1d0(0x608);
    *(undefined4 *)PTR_DAT_0127d474 = uVar6;
    uVar6 = func_0x00e8f1d0(0x609);
    *(undefined4 *)PTR_DAT_0127d478 = uVar6;
    uVar6 = func_0x00e8f1d0(0x60a);
    cRam0141cb60 = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar6;
  }
  Weapon::Init(iVar5,(int)((ulonglong)uVar11 >> 0x20));
  uVar6 = _UNK_000d1fdc;
  fVar1 = _UNK_000d1fd8;
  *(undefined4 *)(iVar5 + 0x58) = 0x41a00000;
  puVar3 = PTR_DAT_0127c380;
  uVar11 = FloatVectorMult(CONCAT44(extraout_s1_02,fVar1 / *(float *)(iVar5 + 0x5c)),
                           CONCAT44(extraout_s3,uVar6),2,0x20);
  uVar10 = (undefined4)uVar11;
  *(undefined4 *)(iVar5 + 0x10c) = uVar10;
  uVar6 = *(undefined4 *)(iVar5 + 0x100);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    uVar10 = func_0x00e97f1c();
  }
  iVar7 = System.String::op_Equality
                    (uVar10,0,uVar6,*(undefined4 *)PTR_DAT_0127d468,0,unaff_r8,iVar8,iVar9,unaff_r6,
                     iVar7,uVar4);
  if (iVar7 != 1) {
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d46c,0);
    if (iVar7 == 1) {
      uVar4 = 0x82;
      uVar6 = 100;
      goto LAB_000d1fcc;
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d470,0);
    if (iVar7 == 1) {
      uVar4 = 0x3c;
      uVar6 = 0x28;
      goto LAB_000d1fcc;
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d474,0);
    if (iVar7 == 1) {
      uVar4 = 0xa0;
      uVar6 = 0x78;
      goto LAB_000d1fcc;
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d478,0);
    if (iVar7 != 1) {
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d47c,0);
    }
  }
  uVar4 = 100;
  uVar6 = 0x46;
LAB_000d1fcc:
  *(undefined4 *)(iVar5 + 0x110) = uVar4;
  *(undefined4 *)(iVar5 + 0x114) = uVar6;
  return;
}



// void RocketLauncher__Init (RocketLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xcc7d4

int * RocketLauncher::Init(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int extraout_r1;
  int extraout_r3;
  uint uVar10;
  undefined *puVar11;
  uint uVar12;
  undefined *unaff_r8;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  undefined *puStack_2e0;
  int iStack_2dc;
  int *piStack_2d8;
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
  undefined4 uStack_260;
  undefined *puStack_24c;
  int iStack_248;
  int *****pppppiStack_244;
  int iStack_240;
  undefined1 *puStack_23c;
  undefined8 uStack_230;
  int ****ppppiStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  int *piStack_1c4;
  int iStack_1c0;
  undefined4 *puStack_1bc;
  int *piStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  undefined4 *puStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined *puStack_194;
  int *piStack_190;
  int iStack_18c;
  undefined4 *puStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined *puStack_178;
  int *piStack_174;
  int iStack_170;
  undefined4 *puStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  int *piStack_15c;
  int iStack_158;
  undefined4 *puStack_154;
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
  int *piStack_fc;
  int iStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined *puStack_dc;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined4 auStack_d0 [2];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined *puStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined *puStack_78;
  int *piStack_74;
  int iStack_70;
  undefined8 uStack_6c;
  undefined *puStack_64;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (cRam0141cb38 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar3;
    uVar3 = func_0x00e8f1d0(0x633);
    *(undefined4 *)PTR_DAT_0127d520 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5fb);
    *(undefined4 *)PTR_DAT_0127d440 = uVar3;
    uVar3 = func_0x00e8f1d0(0x634);
    cRam0141cb38 = '\x01';
    *(undefined4 *)PTR_DAT_0127d524 = uVar3;
  }
  Weapon::Init(param_1,param_2,0);
  if (param_1[10] != 0) {
    iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (param_1[10],*(undefined4 *)PTR_DAT_0127d248);
    param_1[0x42] = iVar4;
    uVar3 = Weapon::get_Name(param_1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar11 = PTR_DAT_0127d520;
    iStack_1c = 0;
    uVar3 = System.String::Concat
                      (0,*(undefined4 *)PTR_DAT_0127d520,uVar3,*(undefined4 *)PTR_DAT_0127d440);
    Weapon::set_FireSoundName(param_1,uVar3,0);
    uVar3 = Weapon::get_Name(param_1,0);
    iStack_1c = 0;
    iVar4 = System.String::Concat(0,*(undefined4 *)puVar11,uVar3,*(undefined4 *)PTR_DAT_0127d524);
    param_1[0x3e] = iVar4;
    return param_1;
  }
  iVar4 = func_0x00e899f0();
  uStack_20 = 0xd092d;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor(iVar4,0);
  if (*(int *)(iVar4 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar4 + 0x80));
    iVar5 = Player::GetSkills(*(int *)(iVar4 + 0x40),0);
    if (iVar5 != 0) {
      piVar6 = (int *)PlayerSkill::GetSkill(iVar5,0xf,0);
      uVar13 = FloatVectorAdd(CONCAT44(piVar6,piVar6),0x3f8000003f800000,2);
      uVar13 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
      *(int *)(iVar4 + 0x80) = (int)uVar13;
      return piVar6;
    }
  }
  uVar13 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  uStack_34 = 0xd0977;
  uStack_44 = unaff_d8;
  iStack_3c = iVar4;
  ppiStack_38 = &piStack_24;
  uVar3 = Weapon::GetDamageAfterBoothByArmor((int)uVar13,iVar5,0);
  if (iVar5 != 0) {
    uVar7 = PlayerSkill::GetSkill(iVar5,0xf,0);
    uVar13 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0x3f8000003f800000,2);
    uVar13 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar13,2,0x20);
    return (int *)uVar13;
  }
  iVar4 = func_0x00e899f0();
  uStack_48 = 0xd09b7;
  uStack_6c = unaff_d8;
  puStack_64 = unaff_r8;
  pppiStack_4c = &ppiStack_38;
  if (cRam0141cb3c == '\0') {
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
    uVar3 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar3;
    cRam0141cb3c = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_a8 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_a4 = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_84 = 0;
  uStack_a0 = 0;
  iStack_70 = 0;
  uStack_bc = 0;
  uStack_c8 = 0;
  piStack_74 = (int *)0x0;
  uStack_b4 = 0;
  uStack_c0 = 0;
  uStack_b0 = 0;
  uStack_9c = uStack_ac;
  puStack_98 = puStack_a8;
  puStack_94 = puStack_a4;
  uStack_90 = uStack_ac;
  puStack_8c = puStack_a8;
  puStack_88 = puStack_a4;
  uStack_80 = uStack_ac;
  puStack_7c = puStack_a8;
  puStack_78 = puStack_a4;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  Weapon::SetLastAttackTimeShared(iVar4,0);
  iVar5 = AudioManager::GetInstance(0,0);
  uVar3 = Weapon::get_FireSoundName(iVar4,0);
  if (iVar5 == 0) goto LAB_000d1042;
  AudioManager::PlaySound(iVar5,uVar3,0);
  unaff_r8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_000d1042;
  iVar5 = GameApp::GetUserState(iVar5,0);
  if (iVar5 == 0) goto LAB_000d1042;
  UserState::UseEnegy(iVar5,*(undefined4 *)(iVar4 + 0xa4),0);
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x108),0,0);
  if (iVar5 == 1) {
    if (*(int *)(iVar4 + 0x108) == 0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(*(int *)(iVar4 + 0x108),0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_84 = 0;
  }
  else {
    _memset(&uStack_84,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(iVar4 + 0x20) == 0) goto LAB_000d1042;
  iVar5 = *(int *)(iVar4 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d0,*(int *)(iVar4 + 0x20),0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_d0[0]);
  uVar3 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(iVar4 + 0x20) == 0) goto LAB_000d1042;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d8,*(int *)(iVar4 + 0x20),0);
  uVar13 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uStack_e0 = 0;
  uStack_e4 = 0;
  uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_d4),2,0x20);
  puStack_dc = (undefined *)0x0;
  puStack_1c8 = (undefined4 *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_e4,auStack_d0[0],(int)uVar13,0x42480000);
  if (iVar5 == 0) goto LAB_000d1042;
  unaff_r11 = (int *)0x0;
  puStack_1c8 = (undefined4 *)puStack_dc;
  piStack_1c4 = (int *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_f0,iVar5,uStack_e4,uStack_e0);
  if (*(int *)(iVar4 + 0x1c) == 0) goto LAB_000d1042;
  piStack_1a8 = (int *)unaff_r8;
  UnityEngine.Transform::get_position(&piStack_fc,*(int *)(iVar4 + 0x1c),0);
  puStack_1c8 = (undefined4 *)puStack_e8;
  piStack_1c4 = piStack_fc;
  iStack_1c0 = iStack_f8;
  puStack_1bc = puStack_f4;
  piStack_1b8 = (int *)0x0;
  UnityEngine.Vector3::op_Subtraction(&uStack_108,0,uStack_f0,uStack_ec);
  uStack_b4 = uStack_100;
  uStack_bc = uStack_108;
  UnityEngine.Vector3::get_normalized(&uStack_114,&uStack_bc,0);
  iStack_1a0 = iVar4;
  if (*(int *)(iVar4 + 0x1c) == 0) goto LAB_000d1042;
  UnityEngine.Transform::get_position(&uStack_120,*(int *)(iVar4 + 0x1c),0);
  puStack_1c8 = (undefined4 *)uStack_10c;
  piStack_1c4 = (int *)0x3fe66666;
  iStack_1c0 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_12c,0,uStack_114,uStack_110);
  puStack_1c8 = (undefined4 *)uStack_118;
  piStack_1c4 = (int *)uStack_12c;
  iStack_1c0 = uStack_128;
  puStack_1bc = (undefined4 *)uStack_124;
  piStack_1b8 = (int *)0x0;
  UnityEngine.Vector3::op_Addition(&uStack_138,0,uStack_120,uStack_11c);
  puStack_1c8 = (undefined4 *)uStack_114;
  piStack_1c4 = (int *)uStack_110;
  iStack_1c0 = uStack_10c;
  puStack_1bc = (undefined4 *)0x0;
  UnityEngine.Ray::_ctor(&uStack_84,uStack_138,uStack_134,uStack_130);
  iVar4 = iStack_70;
  unaff_r11 = piStack_74;
  unaff_r8 = puStack_78;
  uVar7 = uStack_80;
  uVar3 = uStack_84;
  puVar11 = PTR_DAT_0127cc1c;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  puStack_1a4 = puStack_7c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c(iVar5,0,uStack_80);
    iVar5 = *(int *)puVar11;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  piStack_1b8 = (int *)0x447a0000;
  puStack_1bc = &uStack_b0;
  iStack_1c0 = iVar4;
  puStack_1c8 = (undefined4 *)unaff_r8;
  piStack_1c4 = unaff_r11;
  uStack_1b0 = 0;
  uStack_1b4 = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
               1 << (*(uint *)(iVar5 + 8) & 0x1f) |
               1 << (*(uint *)(iVar5 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar5 + 4) & 0x1f) |
               1 << (*(uint *)(iVar5 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar5 + 0x40) & 0x1f);
  iVar5 = UnityEngine.Physics::Raycast(0,uVar3,uVar7,puStack_1a4);
  iVar4 = iStack_1a0;
  if (iVar5 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_144,&uStack_b0,0);
    iVar4 = iStack_1a0;
  }
  else {
    if (*(int *)(iStack_1a0 + 0x1c) == 0) goto LAB_000d1042;
    puStack_1c8 = (undefined4 *)0x447a0000;
    piStack_1c4 = (int *)0x0;
    UnityEngine.Transform::TransformPoint(&uStack_150,*(int *)(iStack_1a0 + 0x1c),0,0);
    uStack_13c = uStack_148;
    uStack_144 = uStack_150;
  }
  *(undefined4 *)(iVar4 + 0x4c) = uStack_13c;
  *(undefined8 *)(iVar4 + 0x44) = uStack_144;
  if (*(int *)(iVar4 + 0x24) == 0) goto LAB_000d1042;
  uVar7 = *(undefined4 *)(iVar4 + 0x44);
  uVar3 = *(undefined4 *)(iVar4 + 0x48);
  puVar11 = *(undefined **)(iVar4 + 0x4c);
  UnityEngine.Transform::get_position(&piStack_15c,*(int *)(iVar4 + 0x24),0);
  piStack_1c4 = piStack_15c;
  iStack_1c0 = iStack_158;
  puStack_1bc = puStack_154;
  piStack_1b8 = (int *)0x0;
  puStack_1c8 = (undefined4 *)puVar11;
  UnityEngine.Vector3::op_Subtraction(&uStack_168,0,uVar7,uVar3);
  uStack_c0 = uStack_160;
  uStack_c8 = uStack_168;
  UnityEngine.Vector3::get_normalized(&piStack_174,&uStack_c8,0);
  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3d4,0);
  unaff_r11 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    unaff_r11 = piVar6;
  }
  if (*(int *)(iVar4 + 0x24) == 0) goto LAB_000d1042;
  unaff_r8 = (undefined *)0x0;
  UnityEngine.Transform::get_position(&uStack_180,*(int *)(iVar4 + 0x24),0);
  puStack_1c8 = puStack_16c;
  piStack_1c4 = (int *)0x0;
  puStack_1a4 = puStack_16c;
  piStack_1ac = piStack_174;
  iStack_1a0 = iStack_170;
  UnityEngine.Quaternion::LookRotation(&piStack_190,0,piStack_174,iStack_170);
  puStack_1c8 = (undefined4 *)puStack_178;
  piStack_1c4 = piStack_190;
  iStack_1c0 = iStack_18c;
  puStack_1bc = puStack_188;
  piStack_1b8 = piStack_184;
  uStack_1b4 = 0;
  piVar6 = (int *)UnityEngine.Object::Instantiate(0,unaff_r11,uStack_180,uStack_17c);
  if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)PTR_DAT_0127c750)) || (piVar6 == (int *)0x0))
  goto LAB_000d1042;
  iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (piVar6,*(undefined4 *)PTR_DAT_0127d25c);
  piVar1 = piStack_1a8;
  piVar6 = piStack_1ac;
  if (iVar5 == 0) goto LAB_000d1042;
  *(int **)(iVar5 + 0x48) = piStack_1ac;
  *(int *)(iVar5 + 0x4c) = iStack_1a0;
  *(undefined4 **)(iVar5 + 0x50) = puStack_1a4;
  *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(iVar4 + 0x104);
  *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(iVar4 + 0x60);
  *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(iVar4 + 0x58);
  *(undefined4 *)(iVar5 + 0x6c) = 0x41000000;
  uVar13 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x80)),0,0,3,0x20);
  *(int *)(iVar5 + 0x70) = (int)uVar13;
  *(undefined4 *)(iVar5 + 0x44) = 3;
  uVar13 = *(undefined8 *)(iVar4 + 0x44);
  *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar4 + 0x4c);
  *(undefined8 *)(iVar5 + 0x24) = uVar13;
  if (((*(byte *)(*piStack_1a8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1a8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_000d1042;
  iVar8 = GameApp::GetUserState(iVar8,0);
  if (iVar8 == 0) goto LAB_000d1042;
  uVar2 = UserState::GetWeaponBagIndex(iVar8,iVar4,0);
  *(undefined1 *)(iVar5 + 0x75) = uVar2;
  *(int *)(iVar5 + 0xc4) = iVar4;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_000d1042;
  iVar8 = GameApp::GetGameMode(iVar8,0);
  if (iVar8 == 0) goto LAB_000d1042;
  iVar8 = GameMode::IsVSMode(iVar8,0);
  if (iVar8 == 1) {
    iVar8 = GetAimPlayer(iVar4);
    *(int *)(iVar5 + 0x3c) = iVar8;
    if (iVar8 == 0) goto LAB_000d0f82;
    unaff_r11 = (int *)Player::GetUserID(iVar8,0);
  }
  else {
    iVar8 = GetAimEnemy(iVar4);
    *(int *)(iVar5 + 0x38) = iVar8;
    if (iVar8 == 0) {
LAB_000d0f82:
      unaff_r11 = (int *)0xffffffff;
    }
    else {
      unaff_r11 = (int *)Enemy::get_EnemyID(iVar8,0);
    }
  }
  iVar5 = *piVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar5 = GameApp::GetGameMode(iVar5,0);
    if (iVar5 != 0) {
      piVar9 = (int *)GameMode::IsMultiPlayer(iVar5,0);
      if (piVar9 != (int *)0x1) {
        return piVar9;
      }
      if (*(int *)(iVar4 + 0x24) != 0) {
        unaff_r8 = (undefined *)0x0;
        UnityEngine.Transform::get_position(&uStack_19c,*(int *)(iVar4 + 0x24),0);
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
        puStack_1c8 = (undefined4 *)puStack_194;
        piStack_1c4 = piVar6;
        iStack_1c0 = iStack_1a0;
        puStack_1bc = puStack_1a4;
        uStack_1b4 = 0;
        piStack_1b8 = unaff_r11;
        PlayerFireRocketRequest::_ctor(uVar3,3,uStack_19c,uStack_198);
        iVar5 = *piVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 != 0) {
          iVar5 = GameApp::GetNetworkManager(iVar5,0);
          if (iVar5 != 0) {
            piVar6 = (int *)NetworkManager::SendRequest(iVar5,uVar3,0);
            return piVar6;
          }
        }
      }
    }
  }
LAB_000d1042:
  iVar5 = func_0x00e899f0();
  uStack_1cc = 0xd1047;
  puStack_23c = auStack_2c0;
  iVar8 = 0x141cb44;
  iStack_248 = iRam000d1388 + 0xd1080;
  uVar12 = (uint)bRam0141cb44;
  puStack_24c = PTR____gxx_personality_sj0_0127c070;
  iStack_240 = (uRam000d138c | 1) + 0xd1098;
  pppppiStack_244 = &ppppiStack_1d0;
  uStack_230 = unaff_d8;
  ppppiStack_1d0 = &pppiStack_4c;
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
    bRam0141cb44 = 1;
  }
  uStack_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_278 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_270 = 0;
  uStack_274 = 0;
  uStack_284 = 0;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    uStack_260 = 0xffffffff;
    iStack_2b8 = iVar5;
    iVar8 = GameWorld::GetRemotePlayers(*(int *)(iVar5 + 0x3c),0);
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
LAB_000d11fe:
      do {
        do {
          uStack_260 = 8;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_284,*puStack_2ac);
          if (iVar5 != 1) {
            piStack_2a8 = (int *)0x0;
            goto LAB_000d12da;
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
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) {
          uStack_260 = 3;
          iVar5 = func_0x00e899f0();
        }
        uStack_260 = 4;
        iVar5 = GameApp::GetGameMode(iVar5,0);
        if (iVar5 == 0) {
          uStack_260 = 5;
          iVar5 = func_0x00e899f0();
        }
        uStack_260 = 6;
        iVar5 = GameMode::IsTeamMode(iVar5,0);
        if (iVar5 == 1) {
          uStack_260 = 7;
          iVar5 = Player::IsSameTeam(piStack_2a8,*(undefined4 *)(iStack_2b8 + 0x40),0);
          if (iVar5 != 0) goto LAB_000d11fe;
        }
      } while (*(char *)((int)piStack_2a8 + 0xf5) == '\0');
LAB_000d12da:
      unaff_r8 = (undefined *)0x0;
      uVar12 = 1;
      uStack_2a4 = uStack_284;
      uStack_2a0 = uStack_280;
      uStack_29c = uStack_27c;
      uStack_298 = uStack_278;
      uStack_260 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStack_260 = 0xffffffff;
        func_0x00e97d9c(&uStack_26c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_260 = 0xffffffff;
        (*(code *)*puStack_268)(uStack_26c);
        __Unwind_SjLj_Unregister(auStack_264);
        return piStack_2a8;
      }
    }
    iVar5 = -1;
    uStack_260 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_260 = 0xffffffff;
  func_0x00e899f0();
  uStack_260 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_260 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_2c4 = 0xd1389;
  puStack_2e0 = unaff_r8;
  iStack_2dc = iVar4;
  piStack_2d8 = unaff_r11;
  iStack_2d4 = iVar8;
  uStack_2d0 = uVar12;
  iStack_2cc = iVar5;
  pppppiStack_2c8 = &ppppiStack_1d0;
  if (cRam0141cb40 == '\0') {
    uVar3 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cb40 = '\x01';
  }
  iVar4 = *(int *)(extraout_r3 * 0x10 + 0x3c);
  if ((iVar4 != 0) && (iVar4 = GameWorld::GetEnemies(iVar4,0), iVar4 != 0)) {
    func_0x00e97d5c(&uStack_2e8,0x17,iVar4);
    uVar3 = (*(code *)*puStack_2e4)(uStack_2e8);
    uVar7 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar7);
    iVar5 = func_0x00e860a0(uVar7,uVar3);
    func_0x00e97d5c(&uStack_2e8,0x1c,iVar4);
    iVar8 = (*(code *)*puStack_2e4)(uStack_2e8);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_2e8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_2e4)(uStack_2e8,iVar5,0);
      puVar11 = PTR_DAT_0127cac4;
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
          uVar3 = *(undefined4 *)(iVar5 + 0x10 + uVar12 * 4);
          func_0x00e97d5c(&uStack_2e8,0x1e,iVar4);
          piVar6 = (int *)(*(code *)*puStack_2e4)(uStack_2e8,uVar3);
          if (piVar6 == (int *)0x0) break;
          uVar10 = (uint)*(byte *)(*(int *)puVar11 + 0xa8);
          if (((*(byte *)(*piVar6 + 0xa8) < uVar10) ||
              (*(int *)(*(int *)(*piVar6 + 0x58) + uVar10 * 4 + -4) != *(int *)puVar11)) ||
             (piVar6 == (int *)0x0)) break;
          if ((char)piVar6[0x72] != '\0') {
            return piVar6;
          }
          uVar12 = uVar12 + 1;
        }
      }
    }
  }
  piVar6 = (int *)func_0x00e899f0();
  return piVar6;
}



// void RocketLauncher__DamageBoothByArmor (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcc92c

int * RocketLauncher::DamageBoothByArmor(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int extraout_r1;
  int extraout_r3;
  uint uVar10;
  undefined *puVar11;
  uint uVar12;
  undefined *unaff_r8;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined *puStack_2c0;
  int iStack_2bc;
  int *piStack_2b8;
  int iStack_2b4;
  uint uStack_2b0;
  int iStack_2ac;
  int ****ppppiStack_2a8;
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
  int ****ppppiStack_224;
  int iStack_220;
  undefined1 *puStack_21c;
  undefined8 uStack_210;
  int ***pppiStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int *piStack_1a8;
  int iStack_1a4;
  undefined4 *puStack_1a0;
  int *piStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined *puStack_178;
  int *piStack_174;
  int iStack_170;
  undefined4 *puStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined *puStack_15c;
  int *piStack_158;
  int iStack_154;
  undefined4 *puStack_150;
  undefined8 uStack_14c;
  undefined4 uStack_144;
  int *piStack_140;
  int iStack_13c;
  undefined4 *puStack_138;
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
  int *piStack_e0;
  int iStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *puStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined4 auStack_b4 [2];
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined *puStack_5c;
  int *piStack_58;
  int iStack_54;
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
      piVar4 = (int *)PlayerSkill::GetSkill(iVar3,0xf,0);
      uVar13 = FloatVectorAdd(CONCAT44(piVar4,piVar4),0x3f8000003f800000,2);
      uVar13 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar13;
      return piVar4;
    }
  }
  uVar13 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  iStack_18 = 0xd0977;
  uStack_28 = unaff_d8;
  iStack_20 = param_1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  uVar5 = Weapon::GetDamageAfterBoothByArmor((int)uVar13,iVar3,0);
  if (iVar3 != 0) {
    uVar6 = PlayerSkill::GetSkill(iVar3,0xf,0);
    uVar13 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar13 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar13,2,0x20);
    return (int *)uVar13;
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0xd09b7;
  uStack_50 = unaff_d8;
  ppiStack_30 = &piStack_1c;
  if (cRam0141cb3c == '\0') {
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
    uVar5 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar5;
    cRam0141cb3c = '\x01';
  }
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_8c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_88 = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_84 = 0;
  iStack_54 = 0;
  uStack_a0 = 0;
  uStack_ac = 0;
  piStack_58 = (int *)0x0;
  uStack_98 = 0;
  uStack_a4 = 0;
  uStack_94 = 0;
  uStack_80 = uStack_90;
  puStack_7c = puStack_8c;
  puStack_78 = puStack_88;
  uStack_74 = uStack_90;
  puStack_70 = puStack_8c;
  puStack_6c = puStack_88;
  uStack_64 = uStack_90;
  puStack_60 = puStack_8c;
  puStack_5c = puStack_88;
  uVar5 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0xc) = uVar5;
  Weapon::SetLastAttackTimeShared(iVar3,0);
  iVar7 = AudioManager::GetInstance(0,0);
  uVar5 = Weapon::get_FireSoundName(iVar3,0);
  if (iVar7 == 0) goto LAB_000d1042;
  AudioManager::PlaySound(iVar7,uVar5,0);
  unaff_r8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 == 0) goto LAB_000d1042;
  iVar7 = GameApp::GetUserState(iVar7,0);
  if (iVar7 == 0) goto LAB_000d1042;
  UserState::UseEnegy(iVar7,*(undefined4 *)(iVar3 + 0xa4),0);
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x108),0,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar3 + 0x108) == 0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(*(int *)(iVar3 + 0x108),0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_68 = 0;
  }
  else {
    _memset(&uStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(iVar3 + 0x20) == 0) goto LAB_000d1042;
  iVar7 = *(int *)(iVar3 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_b4,*(int *)(iVar3 + 0x20),0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_b4[0]);
  uVar5 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(iVar3 + 0x20) == 0) goto LAB_000d1042;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_bc,*(int *)(iVar3 + 0x20),0);
  uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
  uStack_c4 = 0;
  uStack_c8 = 0;
  uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_b8),2,0x20);
  puStack_c0 = (undefined *)0x0;
  puStack_1ac = (undefined4 *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_c8,auStack_b4[0],(int)uVar13,0x42480000);
  if (iVar7 == 0) goto LAB_000d1042;
  unaff_r11 = (int *)0x0;
  puStack_1ac = (undefined4 *)puStack_c0;
  piStack_1a8 = (int *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_d4,iVar7,uStack_c8,uStack_c4);
  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000d1042;
  piStack_18c = (int *)unaff_r8;
  UnityEngine.Transform::get_position(&piStack_e0,*(int *)(iVar3 + 0x1c),0);
  puStack_1ac = (undefined4 *)puStack_cc;
  piStack_1a8 = piStack_e0;
  iStack_1a4 = iStack_dc;
  puStack_1a0 = puStack_d8;
  piStack_19c = (int *)0x0;
  UnityEngine.Vector3::op_Subtraction(&uStack_ec,0,uStack_d4,uStack_d0);
  uStack_98 = uStack_e4;
  uStack_a0 = uStack_ec;
  UnityEngine.Vector3::get_normalized(&uStack_f8,&uStack_a0,0);
  iStack_184 = iVar3;
  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000d1042;
  UnityEngine.Transform::get_position(&uStack_104,*(int *)(iVar3 + 0x1c),0);
  puStack_1ac = (undefined4 *)uStack_f0;
  piStack_1a8 = (int *)0x3fe66666;
  iStack_1a4 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_110,0,uStack_f8,uStack_f4);
  puStack_1ac = (undefined4 *)uStack_fc;
  piStack_1a8 = (int *)uStack_110;
  iStack_1a4 = uStack_10c;
  puStack_1a0 = (undefined4 *)uStack_108;
  piStack_19c = (int *)0x0;
  UnityEngine.Vector3::op_Addition(&uStack_11c,0,uStack_104,uStack_100);
  puStack_1ac = (undefined4 *)uStack_f8;
  piStack_1a8 = (int *)uStack_f4;
  iStack_1a4 = uStack_f0;
  puStack_1a0 = (undefined4 *)0x0;
  UnityEngine.Ray::_ctor(&uStack_68,uStack_11c,uStack_118,uStack_114);
  iVar3 = iStack_54;
  unaff_r11 = piStack_58;
  unaff_r8 = puStack_5c;
  uVar6 = uStack_64;
  uVar5 = uStack_68;
  puVar11 = PTR_DAT_0127cc1c;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  puStack_188 = puStack_60;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c(iVar7,0,uStack_64);
    iVar7 = *(int *)puVar11;
  }
  iVar7 = *(int *)(iVar7 + 0x50);
  piStack_19c = (int *)0x447a0000;
  puStack_1a0 = &uStack_94;
  iStack_1a4 = iVar3;
  puStack_1ac = (undefined4 *)unaff_r8;
  piStack_1a8 = unaff_r11;
  uStack_194 = 0;
  uStack_198 = 1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
               1 << (*(uint *)(iVar7 + 8) & 0x1f) |
               1 << (*(uint *)(iVar7 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f) |
               1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 0x40) & 0x1f);
  iVar7 = UnityEngine.Physics::Raycast(0,uVar5,uVar6,puStack_188);
  iVar3 = iStack_184;
  if (iVar7 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_128,&uStack_94,0);
    iVar3 = iStack_184;
  }
  else {
    if (*(int *)(iStack_184 + 0x1c) == 0) goto LAB_000d1042;
    puStack_1ac = (undefined4 *)0x447a0000;
    piStack_1a8 = (int *)0x0;
    UnityEngine.Transform::TransformPoint(&uStack_134,*(int *)(iStack_184 + 0x1c),0,0);
    uStack_120 = uStack_12c;
    uStack_128 = uStack_134;
  }
  *(undefined4 *)(iVar3 + 0x4c) = uStack_120;
  *(undefined8 *)(iVar3 + 0x44) = uStack_128;
  if (*(int *)(iVar3 + 0x24) == 0) goto LAB_000d1042;
  uVar6 = *(undefined4 *)(iVar3 + 0x44);
  uVar5 = *(undefined4 *)(iVar3 + 0x48);
  puVar11 = *(undefined **)(iVar3 + 0x4c);
  UnityEngine.Transform::get_position(&piStack_140,*(int *)(iVar3 + 0x24),0);
  piStack_1a8 = piStack_140;
  iStack_1a4 = iStack_13c;
  puStack_1a0 = puStack_138;
  piStack_19c = (int *)0x0;
  puStack_1ac = (undefined4 *)puVar11;
  UnityEngine.Vector3::op_Subtraction(&uStack_14c,0,uVar6,uVar5);
  uStack_a4 = uStack_144;
  uStack_ac = uStack_14c;
  UnityEngine.Vector3::get_normalized(&piStack_158,&uStack_ac,0);
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3d4,0);
  unaff_r11 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    unaff_r11 = piVar4;
  }
  if (*(int *)(iVar3 + 0x24) == 0) goto LAB_000d1042;
  unaff_r8 = (undefined *)0x0;
  UnityEngine.Transform::get_position(&uStack_164,*(int *)(iVar3 + 0x24),0);
  puStack_1ac = puStack_150;
  piStack_1a8 = (int *)0x0;
  puStack_188 = puStack_150;
  piStack_190 = piStack_158;
  iStack_184 = iStack_154;
  UnityEngine.Quaternion::LookRotation(&piStack_174,0,piStack_158,iStack_154);
  puStack_1ac = (undefined4 *)puStack_15c;
  piStack_1a8 = piStack_174;
  iStack_1a4 = iStack_170;
  puStack_1a0 = puStack_16c;
  piStack_19c = piStack_168;
  uStack_198 = 0;
  piVar4 = (int *)UnityEngine.Object::Instantiate(0,unaff_r11,uStack_164,uStack_160);
  if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)PTR_DAT_0127c750)) || (piVar4 == (int *)0x0))
  goto LAB_000d1042;
  iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (piVar4,*(undefined4 *)PTR_DAT_0127d25c);
  piVar1 = piStack_18c;
  piVar4 = piStack_190;
  if (iVar7 == 0) goto LAB_000d1042;
  *(int **)(iVar7 + 0x48) = piStack_190;
  *(int *)(iVar7 + 0x4c) = iStack_184;
  *(undefined4 **)(iVar7 + 0x50) = puStack_188;
  *(undefined4 *)(iVar7 + 0x5c) = *(undefined4 *)(iVar3 + 0x104);
  *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 *)(iVar7 + 0x6c) = 0x41000000;
  uVar13 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x80)),0,0,3,0x20);
  *(int *)(iVar7 + 0x70) = (int)uVar13;
  *(undefined4 *)(iVar7 + 0x44) = 3;
  uVar13 = *(undefined8 *)(iVar3 + 0x44);
  *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined8 *)(iVar7 + 0x24) = uVar13;
  if (((*(byte *)(*piStack_18c + 0xad) & 1) != 0) && (*(int *)(*piStack_18c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_000d1042;
  iVar8 = GameApp::GetUserState(iVar8,0);
  if (iVar8 == 0) goto LAB_000d1042;
  uVar2 = UserState::GetWeaponBagIndex(iVar8,iVar3,0);
  *(undefined1 *)(iVar7 + 0x75) = uVar2;
  *(int *)(iVar7 + 0xc4) = iVar3;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_000d1042;
  iVar8 = GameApp::GetGameMode(iVar8,0);
  if (iVar8 == 0) goto LAB_000d1042;
  iVar8 = GameMode::IsVSMode(iVar8,0);
  if (iVar8 == 1) {
    iVar8 = GetAimPlayer(iVar3);
    *(int *)(iVar7 + 0x3c) = iVar8;
    if (iVar8 == 0) goto LAB_000d0f82;
    unaff_r11 = (int *)Player::GetUserID(iVar8,0);
  }
  else {
    iVar8 = GetAimEnemy(iVar3);
    *(int *)(iVar7 + 0x38) = iVar8;
    if (iVar8 == 0) {
LAB_000d0f82:
      unaff_r11 = (int *)0xffffffff;
    }
    else {
      unaff_r11 = (int *)Enemy::get_EnemyID(iVar8,0);
    }
  }
  iVar7 = *piVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar7 = GameApp::GetGameMode(iVar7,0);
    if (iVar7 != 0) {
      piVar9 = (int *)GameMode::IsMultiPlayer(iVar7,0);
      if (piVar9 != (int *)0x1) {
        return piVar9;
      }
      if (*(int *)(iVar3 + 0x24) != 0) {
        unaff_r8 = (undefined *)0x0;
        UnityEngine.Transform::get_position(&uStack_180,*(int *)(iVar3 + 0x24),0);
        uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
        puStack_1ac = (undefined4 *)puStack_178;
        piStack_1a8 = piVar4;
        iStack_1a4 = iStack_184;
        puStack_1a0 = puStack_188;
        uStack_198 = 0;
        piStack_19c = unaff_r11;
        PlayerFireRocketRequest::_ctor(uVar5,3,uStack_180,uStack_17c);
        iVar7 = *piVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 != 0) {
          iVar7 = GameApp::GetNetworkManager(iVar7,0);
          if (iVar7 != 0) {
            piVar4 = (int *)NetworkManager::SendRequest(iVar7,uVar5,0);
            return piVar4;
          }
        }
      }
    }
  }
LAB_000d1042:
  iVar7 = func_0x00e899f0();
  uStack_1b0 = 0xd1047;
  puStack_21c = auStack_2a0;
  iVar8 = 0x141cb44;
  iStack_228 = iRam000d1388 + 0xd1080;
  uVar12 = (uint)bRam0141cb44;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  iStack_220 = (uRam000d138c | 1) + 0xd1098;
  ppppiStack_224 = &pppiStack_1b4;
  uStack_210 = unaff_d8;
  pppiStack_1b4 = &ppiStack_30;
  __Unwind_SjLj_Register(auStack_244);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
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
    bRam0141cb44 = 1;
  }
  uStack_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_258 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_250 = 0;
  uStack_254 = 0;
  uStack_264 = 0;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    uStack_240 = 0xffffffff;
    iStack_298 = iVar7;
    iVar8 = GameWorld::GetRemotePlayers(*(int *)(iVar7 + 0x3c),0);
    uStack_240 = 0xffffffff;
    uVar12 = UnityEngine.Screen::get_width(0,0);
    uStack_240 = 0xffffffff;
    uVar5 = UnityEngine.Screen::get_height(0,0);
    uVar13 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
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
LAB_000d11fe:
      do {
        do {
          uStack_240 = 8;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_264,*puStack_28c);
          if (iVar7 != 1) {
            piStack_288 = (int *)0x0;
            goto LAB_000d12da;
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
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 == 0) {
          uStack_240 = 3;
          iVar7 = func_0x00e899f0();
        }
        uStack_240 = 4;
        iVar7 = GameApp::GetGameMode(iVar7,0);
        if (iVar7 == 0) {
          uStack_240 = 5;
          iVar7 = func_0x00e899f0();
        }
        uStack_240 = 6;
        iVar7 = GameMode::IsTeamMode(iVar7,0);
        if (iVar7 == 1) {
          uStack_240 = 7;
          iVar7 = Player::IsSameTeam(piStack_288,*(undefined4 *)(iStack_298 + 0x40),0);
          if (iVar7 != 0) goto LAB_000d11fe;
        }
      } while (*(char *)((int)piStack_288 + 0xf5) == '\0');
LAB_000d12da:
      unaff_r8 = (undefined *)0x0;
      uVar12 = 1;
      uStack_284 = uStack_264;
      uStack_280 = uStack_260;
      uStack_27c = uStack_25c;
      uStack_278 = uStack_258;
      uStack_240 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStack_240 = 0xffffffff;
        func_0x00e97d9c(&uStack_24c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_240 = 0xffffffff;
        (*(code *)*puStack_248)(uStack_24c);
        __Unwind_SjLj_Unregister(auStack_244);
        return piStack_288;
      }
    }
    iVar7 = -1;
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_240 = 0xffffffff;
  func_0x00e899f0();
  uStack_240 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_240 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_2a4 = 0xd1389;
  puStack_2c0 = unaff_r8;
  iStack_2bc = iVar3;
  piStack_2b8 = unaff_r11;
  iStack_2b4 = iVar8;
  uStack_2b0 = uVar12;
  iStack_2ac = iVar7;
  ppppiStack_2a8 = &pppiStack_1b4;
  if (cRam0141cb40 == '\0') {
    uVar5 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141cb40 = '\x01';
  }
  iVar3 = *(int *)(extraout_r3 * 0x10 + 0x3c);
  if ((iVar3 != 0) && (iVar3 = GameWorld::GetEnemies(iVar3,0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_2c8,0x17,iVar3);
    uVar5 = (*(code *)*puStack_2c4)(uStack_2c8);
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    iVar7 = func_0x00e860a0(uVar6,uVar5);
    func_0x00e97d5c(&uStack_2c8,0x1c,iVar3);
    iVar8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_2c8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_2c4)(uStack_2c8,iVar7,0);
      puVar11 = PTR_DAT_0127cac4;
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
          func_0x00e97d5c(&uStack_2c8,0x1e,iVar3);
          piVar4 = (int *)(*(code *)*puStack_2c4)(uStack_2c8,uVar5);
          if (piVar4 == (int *)0x0) break;
          uVar10 = (uint)*(byte *)(*(int *)puVar11 + 0xa8);
          if (((*(byte *)(*piVar4 + 0xa8) < uVar10) ||
              (*(int *)(*(int *)(*piVar4 + 0x58) + uVar10 * 4 + -4) != *(int *)puVar11)) ||
             (piVar4 == (int *)0x0)) break;
          if ((char)piVar4[0x72] != '\0') {
            return piVar4;
          }
          uVar12 = uVar12 + 1;
        }
      }
    }
  }
  piVar4 = (int *)func_0x00e899f0();
  return piVar4;
}



// float RocketLauncher__GetDamageAfterBoothByArmor (RocketLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xcc978

int * RocketLauncher::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int extraout_r1;
  int extraout_r3;
  uint uVar10;
  undefined *puVar11;
  uint uVar12;
  undefined *unaff_r8;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_2b8;
  undefined4 *puStack_2b4;
  undefined *puStack_2b0;
  int iStack_2ac;
  int *piStack_2a8;
  int iStack_2a4;
  uint uStack_2a0;
  int iStack_29c;
  int ***pppiStack_298;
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
  int ***pppiStack_214;
  int iStack_210;
  undefined1 *puStack_20c;
  undefined8 uStack_200;
  int **ppiStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  int *piStack_194;
  int iStack_190;
  undefined4 *puStack_18c;
  int *piStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  int *piStack_178;
  undefined4 *puStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined *puStack_164;
  int *piStack_160;
  int iStack_15c;
  undefined4 *puStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  int iStack_140;
  undefined4 *puStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int *piStack_12c;
  int iStack_128;
  undefined4 *puStack_124;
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
  int *piStack_cc;
  int iStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined *puStack_ac;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  undefined4 auStack_a0 [2];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined *puStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined *puStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_1c;
  int iStack_18;
  
  uVar3 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 != 0) {
    uVar4 = PlayerSkill::GetSkill(param_2,0xf,0);
    uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x3f8000003f800000,2);
    uVar13 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar13,2,0x20);
    return (int *)uVar13;
  }
  iVar5 = func_0x00e899f0();
  iStack_18 = 0xd09b7;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cb3c == '\0') {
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
    uVar3 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar3;
    cRam0141cb3c = '\x01';
  }
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_78 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_74 = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_54 = 0;
  uStack_70 = 0;
  iStack_40 = 0;
  uStack_8c = 0;
  uStack_98 = 0;
  piStack_44 = (int *)0x0;
  uStack_84 = 0;
  uStack_90 = 0;
  uStack_80 = 0;
  uStack_6c = uStack_7c;
  puStack_68 = puStack_78;
  puStack_64 = puStack_74;
  uStack_60 = uStack_7c;
  puStack_5c = puStack_78;
  puStack_58 = puStack_74;
  uStack_50 = uStack_7c;
  puStack_4c = puStack_78;
  puStack_48 = puStack_74;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar5 + 0xc) = uVar3;
  Weapon::SetLastAttackTimeShared(iVar5,0);
  iVar6 = AudioManager::GetInstance(0,0);
  uVar3 = Weapon::get_FireSoundName(iVar5,0);
  if (iVar6 == 0) goto LAB_000d1042;
  AudioManager::PlaySound(iVar6,uVar3,0);
  unaff_r8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_000d1042;
  iVar6 = GameApp::GetUserState(iVar6,0);
  if (iVar6 == 0) goto LAB_000d1042;
  UserState::UseEnegy(iVar6,*(undefined4 *)(iVar5 + 0xa4),0);
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x108),0,0);
  if (iVar6 == 1) {
    if (*(int *)(iVar5 + 0x108) == 0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(*(int *)(iVar5 + 0x108),0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_54 = 0;
  }
  else {
    _memset(&uStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(iVar5 + 0x20) == 0) goto LAB_000d1042;
  iVar6 = *(int *)(iVar5 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_a0,*(int *)(iVar5 + 0x20),0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_a0[0]);
  uVar3 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(iVar5 + 0x20) == 0) goto LAB_000d1042;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_a8,*(int *)(iVar5 + 0x20),0);
  uVar13 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uStack_b0 = 0;
  uStack_b4 = 0;
  uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_a4),2,0x20);
  puStack_ac = (undefined *)0x0;
  puStack_198 = (undefined4 *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_b4,auStack_a0[0],(int)uVar13,0x42480000);
  if (iVar6 == 0) goto LAB_000d1042;
  unaff_r11 = (int *)0x0;
  puStack_198 = (undefined4 *)puStack_ac;
  piStack_194 = (int *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_c0,iVar6,uStack_b4,uStack_b0);
  if (*(int *)(iVar5 + 0x1c) == 0) goto LAB_000d1042;
  piStack_178 = (int *)unaff_r8;
  UnityEngine.Transform::get_position(&piStack_cc,*(int *)(iVar5 + 0x1c),0);
  puStack_198 = (undefined4 *)puStack_b8;
  piStack_194 = piStack_cc;
  iStack_190 = iStack_c8;
  puStack_18c = puStack_c4;
  piStack_188 = (int *)0x0;
  UnityEngine.Vector3::op_Subtraction(&uStack_d8,0,uStack_c0,uStack_bc);
  uStack_84 = uStack_d0;
  uStack_8c = uStack_d8;
  UnityEngine.Vector3::get_normalized(&uStack_e4,&uStack_8c,0);
  iStack_170 = iVar5;
  if (*(int *)(iVar5 + 0x1c) == 0) goto LAB_000d1042;
  UnityEngine.Transform::get_position(&uStack_f0,*(int *)(iVar5 + 0x1c),0);
  puStack_198 = (undefined4 *)uStack_dc;
  piStack_194 = (int *)0x3fe66666;
  iStack_190 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_fc,0,uStack_e4,uStack_e0);
  puStack_198 = (undefined4 *)uStack_e8;
  piStack_194 = (int *)uStack_fc;
  iStack_190 = uStack_f8;
  puStack_18c = (undefined4 *)uStack_f4;
  piStack_188 = (int *)0x0;
  UnityEngine.Vector3::op_Addition(&uStack_108,0,uStack_f0,uStack_ec);
  puStack_198 = (undefined4 *)uStack_e4;
  piStack_194 = (int *)uStack_e0;
  iStack_190 = uStack_dc;
  puStack_18c = (undefined4 *)0x0;
  UnityEngine.Ray::_ctor(&uStack_54,uStack_108,uStack_104,uStack_100);
  iVar5 = iStack_40;
  unaff_r11 = piStack_44;
  unaff_r8 = puStack_48;
  uVar4 = uStack_50;
  uVar3 = uStack_54;
  puVar11 = PTR_DAT_0127cc1c;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  puStack_174 = puStack_4c;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c(iVar6,0,uStack_50);
    iVar6 = *(int *)puVar11;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  piStack_188 = (int *)0x447a0000;
  puStack_18c = &uStack_80;
  iStack_190 = iVar5;
  puStack_198 = (undefined4 *)unaff_r8;
  piStack_194 = unaff_r11;
  uStack_180 = 0;
  uStack_184 = 1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
               1 << (*(uint *)(iVar6 + 8) & 0x1f) |
               1 << (*(uint *)(iVar6 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar6 + 4) & 0x1f) |
               1 << (*(uint *)(iVar6 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar6 + 0x40) & 0x1f);
  iVar6 = UnityEngine.Physics::Raycast(0,uVar3,uVar4,puStack_174);
  iVar5 = iStack_170;
  if (iVar6 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_114,&uStack_80,0);
    iVar5 = iStack_170;
  }
  else {
    if (*(int *)(iStack_170 + 0x1c) == 0) goto LAB_000d1042;
    puStack_198 = (undefined4 *)0x447a0000;
    piStack_194 = (int *)0x0;
    UnityEngine.Transform::TransformPoint(&uStack_120,*(int *)(iStack_170 + 0x1c),0,0);
    uStack_10c = uStack_118;
    uStack_114 = uStack_120;
  }
  *(undefined4 *)(iVar5 + 0x4c) = uStack_10c;
  *(undefined8 *)(iVar5 + 0x44) = uStack_114;
  if (*(int *)(iVar5 + 0x24) == 0) goto LAB_000d1042;
  uVar4 = *(undefined4 *)(iVar5 + 0x44);
  uVar3 = *(undefined4 *)(iVar5 + 0x48);
  puVar11 = *(undefined **)(iVar5 + 0x4c);
  UnityEngine.Transform::get_position(&piStack_12c,*(int *)(iVar5 + 0x24),0);
  piStack_194 = piStack_12c;
  iStack_190 = iStack_128;
  puStack_18c = puStack_124;
  piStack_188 = (int *)0x0;
  puStack_198 = (undefined4 *)puVar11;
  UnityEngine.Vector3::op_Subtraction(&uStack_138,0,uVar4,uVar3);
  uStack_90 = uStack_130;
  uStack_98 = uStack_138;
  UnityEngine.Vector3::get_normalized(&piStack_144,&uStack_98,0);
  piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3d4,0);
  unaff_r11 = (int *)0x0;
  if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
    unaff_r11 = piVar7;
  }
  if (*(int *)(iVar5 + 0x24) == 0) goto LAB_000d1042;
  unaff_r8 = (undefined *)0x0;
  UnityEngine.Transform::get_position(&uStack_150,*(int *)(iVar5 + 0x24),0);
  puStack_198 = puStack_13c;
  piStack_194 = (int *)0x0;
  puStack_174 = puStack_13c;
  piStack_17c = piStack_144;
  iStack_170 = iStack_140;
  UnityEngine.Quaternion::LookRotation(&piStack_160,0,piStack_144,iStack_140);
  puStack_198 = (undefined4 *)puStack_148;
  piStack_194 = piStack_160;
  iStack_190 = iStack_15c;
  puStack_18c = puStack_158;
  piStack_188 = piStack_154;
  uStack_184 = 0;
  piVar7 = (int *)UnityEngine.Object::Instantiate(0,unaff_r11,uStack_150,uStack_14c);
  if (((piVar7 == (int *)0x0) || (*piVar7 != *(int *)PTR_DAT_0127c750)) || (piVar7 == (int *)0x0))
  goto LAB_000d1042;
  iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (piVar7,*(undefined4 *)PTR_DAT_0127d25c);
  piVar1 = piStack_178;
  piVar7 = piStack_17c;
  if (iVar6 == 0) goto LAB_000d1042;
  *(int **)(iVar6 + 0x48) = piStack_17c;
  *(int *)(iVar6 + 0x4c) = iStack_170;
  *(undefined4 **)(iVar6 + 0x50) = puStack_174;
  *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar5 + 0x104);
  *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar5 + 0x60);
  *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar5 + 0x58);
  *(undefined4 *)(iVar6 + 0x6c) = 0x41000000;
  uVar13 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x80)),0,0,3,0x20);
  *(int *)(iVar6 + 0x70) = (int)uVar13;
  *(undefined4 *)(iVar6 + 0x44) = 3;
  uVar13 = *(undefined8 *)(iVar5 + 0x44);
  *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x4c);
  *(undefined8 *)(iVar6 + 0x24) = uVar13;
  if (((*(byte *)(*piStack_178 + 0xad) & 1) != 0) && (*(int *)(*piStack_178 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_000d1042;
  iVar8 = GameApp::GetUserState(iVar8,0);
  if (iVar8 == 0) goto LAB_000d1042;
  uVar2 = UserState::GetWeaponBagIndex(iVar8,iVar5,0);
  *(undefined1 *)(iVar6 + 0x75) = uVar2;
  *(int *)(iVar6 + 0xc4) = iVar5;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_000d1042;
  iVar8 = GameApp::GetGameMode(iVar8,0);
  if (iVar8 == 0) goto LAB_000d1042;
  iVar8 = GameMode::IsVSMode(iVar8,0);
  if (iVar8 == 1) {
    iVar8 = GetAimPlayer(iVar5);
    *(int *)(iVar6 + 0x3c) = iVar8;
    if (iVar8 == 0) goto LAB_000d0f82;
    unaff_r11 = (int *)Player::GetUserID(iVar8,0);
  }
  else {
    iVar8 = GetAimEnemy(iVar5);
    *(int *)(iVar6 + 0x38) = iVar8;
    if (iVar8 == 0) {
LAB_000d0f82:
      unaff_r11 = (int *)0xffffffff;
    }
    else {
      unaff_r11 = (int *)Enemy::get_EnemyID(iVar8,0);
    }
  }
  iVar6 = *piVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = GameApp::GetGameMode(iVar6,0);
    if (iVar6 != 0) {
      piVar9 = (int *)GameMode::IsMultiPlayer(iVar6,0);
      if (piVar9 != (int *)0x1) {
        return piVar9;
      }
      if (*(int *)(iVar5 + 0x24) != 0) {
        unaff_r8 = (undefined *)0x0;
        UnityEngine.Transform::get_position(&uStack_16c,*(int *)(iVar5 + 0x24),0);
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
        puStack_198 = (undefined4 *)puStack_164;
        piStack_194 = piVar7;
        iStack_190 = iStack_170;
        puStack_18c = puStack_174;
        uStack_184 = 0;
        piStack_188 = unaff_r11;
        PlayerFireRocketRequest::_ctor(uVar3,3,uStack_16c,uStack_168);
        iVar6 = *piVar1;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if (iVar6 != 0) {
          iVar6 = GameApp::GetNetworkManager(iVar6,0);
          if (iVar6 != 0) {
            piVar7 = (int *)NetworkManager::SendRequest(iVar6,uVar3,0);
            return piVar7;
          }
        }
      }
    }
  }
LAB_000d1042:
  iVar6 = func_0x00e899f0();
  uStack_19c = 0xd1047;
  puStack_20c = auStack_290;
  iVar8 = 0x141cb44;
  iStack_218 = iRam000d1388 + 0xd1080;
  uVar12 = (uint)bRam0141cb44;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  iStack_210 = (uRam000d138c | 1) + 0xd1098;
  pppiStack_214 = &ppiStack_1a0;
  uStack_200 = unaff_d8;
  ppiStack_1a0 = &piStack_1c;
  __Unwind_SjLj_Register(auStack_234);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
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
    bRam0141cb44 = 1;
  }
  uStack_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_240 = 0;
  uStack_244 = 0;
  uStack_254 = 0;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    uStack_230 = 0xffffffff;
    iStack_288 = iVar6;
    iVar8 = GameWorld::GetRemotePlayers(*(int *)(iVar6 + 0x3c),0);
    uStack_230 = 0xffffffff;
    uVar12 = UnityEngine.Screen::get_width(0,0);
    uStack_230 = 0xffffffff;
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar13 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uStack_230 = 0xffffffff;
    uVar14 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_244,(int)uVar13,(int)uVar14,0);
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
LAB_000d11fe:
      do {
        do {
          uStack_230 = 8;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_254,*puStack_27c);
          if (iVar6 != 1) {
            piStack_278 = (int *)0x0;
            goto LAB_000d12da;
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
        iVar6 = GameApp::GetInstance(0,0);
        if (iVar6 == 0) {
          uStack_230 = 3;
          iVar6 = func_0x00e899f0();
        }
        uStack_230 = 4;
        iVar6 = GameApp::GetGameMode(iVar6,0);
        if (iVar6 == 0) {
          uStack_230 = 5;
          iVar6 = func_0x00e899f0();
        }
        uStack_230 = 6;
        iVar6 = GameMode::IsTeamMode(iVar6,0);
        if (iVar6 == 1) {
          uStack_230 = 7;
          iVar6 = Player::IsSameTeam(piStack_278,*(undefined4 *)(iStack_288 + 0x40),0);
          if (iVar6 != 0) goto LAB_000d11fe;
        }
      } while (*(char *)((int)piStack_278 + 0xf5) == '\0');
LAB_000d12da:
      unaff_r8 = (undefined *)0x0;
      uVar12 = 1;
      uStack_274 = uStack_254;
      uStack_270 = uStack_250;
      uStack_26c = uStack_24c;
      uStack_268 = uStack_248;
      uStack_230 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        uStack_230 = 0xffffffff;
        func_0x00e97d9c(&uStack_23c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_230 = 0xffffffff;
        (*(code *)*puStack_238)(uStack_23c);
        __Unwind_SjLj_Unregister(auStack_234);
        return piStack_278;
      }
    }
    iVar6 = -1;
    uStack_230 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_230 = 0xffffffff;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_230 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_294 = 0xd1389;
  puStack_2b0 = unaff_r8;
  iStack_2ac = iVar5;
  piStack_2a8 = unaff_r11;
  iStack_2a4 = iVar8;
  uStack_2a0 = uVar12;
  iStack_29c = iVar6;
  pppiStack_298 = &ppiStack_1a0;
  if (cRam0141cb40 == '\0') {
    uVar3 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cb40 = '\x01';
  }
  iVar5 = *(int *)(extraout_r3 * 0x10 + 0x3c);
  if ((iVar5 != 0) && (iVar5 = GameWorld::GetEnemies(iVar5,0), iVar5 != 0)) {
    func_0x00e97d5c(&uStack_2b8,0x17,iVar5);
    uVar3 = (*(code *)*puStack_2b4)(uStack_2b8);
    uVar4 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar4);
    iVar6 = func_0x00e860a0(uVar4,uVar3);
    func_0x00e97d5c(&uStack_2b8,0x1c,iVar5);
    iVar8 = (*(code *)*puStack_2b4)(uStack_2b8);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_2b8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_2b4)(uStack_2b8,iVar6,0);
      puVar11 = PTR_DAT_0127cac4;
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
          func_0x00e97d5c(&uStack_2b8,0x1e,iVar5);
          piVar7 = (int *)(*(code *)*puStack_2b4)(uStack_2b8,uVar3);
          if (piVar7 == (int *)0x0) break;
          uVar10 = (uint)*(byte *)(*(int *)puVar11 + 0xa8);
          if (((*(byte *)(*piVar7 + 0xa8) < uVar10) ||
              (*(int *)(*(int *)(*piVar7 + 0x58) + uVar10 * 4 + -4) != *(int *)puVar11)) ||
             (piVar7 == (int *)0x0)) break;
          if ((char)piVar7[0x72] != '\0') {
            return piVar7;
          }
          uVar12 = uVar12 + 1;
        }
      }
    }
  }
  piVar7 = (int *)func_0x00e899f0();
  return piVar7;
}



// void RocketLauncher__Attack (RocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xcc9b8

int * RocketLauncher::Attack(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r3;
  uint uVar9;
  undefined *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined *unaff_r8;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  undefined *puStack_2a0;
  int iStack_29c;
  int *piStack_298;
  int iStack_294;
  uint uStack_290;
  int iStack_28c;
  undefined4 **ppuStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [8];
  int iStack_278;
  int *piStack_274;
  undefined4 *puStack_270;
  undefined4 *puStack_26c;
  int *piStack_268;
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
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined1 auStack_224 [4];
  undefined4 uStack_220;
  undefined *puStack_20c;
  int iStack_208;
  undefined4 **ppuStack_204;
  int iStack_200;
  undefined1 *puStack_1fc;
  undefined8 uStack_1f0;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  int *piStack_180;
  int iStack_17c;
  undefined4 *puStack_178;
  int *piStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  int *piStack_164;
  undefined4 *puStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined *puStack_150;
  int *piStack_14c;
  int iStack_148;
  undefined4 *puStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined *puStack_134;
  int *piStack_130;
  int iStack_12c;
  undefined4 *puStack_128;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  int *piStack_118;
  int iStack_114;
  undefined4 *puStack_110;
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
  int *piStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined *puStack_a4;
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
  undefined4 *puStack_64;
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined *puStack_34;
  int *piStack_30;
  int iStack_2c;
  
  if (cRam0141cb3c == '\0') {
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
    uVar3 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar3;
    cRam0141cb3c = '\x01';
  }
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_64 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_60 = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_5c = 0;
  iStack_2c = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  piStack_30 = (int *)0x0;
  uStack_70 = 0;
  uStack_7c = 0;
  uStack_6c = 0;
  uStack_58 = uStack_68;
  puStack_54 = puStack_64;
  puStack_50 = puStack_60;
  uStack_4c = uStack_68;
  puStack_48 = puStack_64;
  puStack_44 = puStack_60;
  uStack_3c = uStack_68;
  puStack_38 = puStack_64;
  puStack_34 = puStack_60;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  Weapon::SetLastAttackTimeShared(param_1,0);
  iVar4 = AudioManager::GetInstance(0,0);
  uVar3 = Weapon::get_FireSoundName(param_1,0);
  if (iVar4 == 0) goto LAB_000d1042;
  AudioManager::PlaySound(iVar4,uVar3,0);
  unaff_r8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 == 0) || (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 == 0)) goto LAB_000d1042;
  UserState::UseEnegy(iVar4,*(undefined4 *)(param_1 + 0xa4),0);
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x108),0,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 0x108) == 0) goto LAB_000d1042;
    AlphaAnimationScript::StartAnimation(*(int *)(param_1 + 0x108),0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_40 = 0;
  }
  else {
    _memset(&uStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_000d1042;
  iVar4 = *(int *)(param_1 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_8c,*(int *)(param_1 + 0x20),0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_8c[0]);
  uVar3 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_000d1042;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_94,*(int *)(param_1 + 0x20),0);
  uVar13 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uStack_9c = 0;
  uStack_a0 = 0;
  uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_90),2,0x20);
  puStack_98 = (undefined *)0x0;
  puStack_184 = (undefined4 *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_a0,auStack_8c[0],(int)uVar13,0x42480000);
  if (iVar4 == 0) goto LAB_000d1042;
  unaff_r11 = (int *)0x0;
  puStack_184 = (undefined4 *)puStack_98;
  piStack_180 = (int *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_ac,iVar4,uStack_a0,uStack_9c);
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000d1042;
  piStack_164 = (int *)unaff_r8;
  UnityEngine.Transform::get_position(&piStack_b8,*(int *)(param_1 + 0x1c),0);
  puStack_184 = (undefined4 *)puStack_a4;
  piStack_180 = piStack_b8;
  iStack_17c = iStack_b4;
  puStack_178 = puStack_b0;
  piStack_174 = (int *)0x0;
  UnityEngine.Vector3::op_Subtraction(&uStack_c4,0,uStack_ac,uStack_a8);
  uStack_70 = uStack_bc;
  uStack_78 = uStack_c4;
  UnityEngine.Vector3::get_normalized(&uStack_d0,&uStack_78,0);
  iStack_15c = param_1;
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000d1042;
  UnityEngine.Transform::get_position(&uStack_dc,*(int *)(param_1 + 0x1c),0);
  puStack_184 = (undefined4 *)uStack_c8;
  piStack_180 = (int *)0x3fe66666;
  iStack_17c = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_e8,0,uStack_d0,uStack_cc);
  puStack_184 = (undefined4 *)uStack_d4;
  piStack_180 = (int *)uStack_e8;
  iStack_17c = uStack_e4;
  puStack_178 = (undefined4 *)uStack_e0;
  piStack_174 = (int *)0x0;
  UnityEngine.Vector3::op_Addition(&uStack_f4,0,uStack_dc,uStack_d8);
  puStack_184 = (undefined4 *)uStack_d0;
  piStack_180 = (int *)uStack_cc;
  iStack_17c = uStack_c8;
  puStack_178 = (undefined4 *)0x0;
  UnityEngine.Ray::_ctor(&uStack_40,uStack_f4,uStack_f0,uStack_ec);
  iVar4 = iStack_2c;
  unaff_r11 = piStack_30;
  unaff_r8 = puStack_34;
  uVar12 = uStack_3c;
  uVar3 = uStack_40;
  puVar10 = PTR_DAT_0127cc1c;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  puStack_160 = puStack_38;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c(iVar5,0,uStack_3c);
    iVar5 = *(int *)puVar10;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  piStack_174 = (int *)0x447a0000;
  puStack_178 = &uStack_6c;
  iStack_17c = iVar4;
  puStack_184 = (undefined4 *)unaff_r8;
  piStack_180 = unaff_r11;
  uStack_16c = 0;
  uStack_170 = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
               1 << (*(uint *)(iVar5 + 8) & 0x1f) |
               1 << (*(uint *)(iVar5 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar5 + 4) & 0x1f) |
               1 << (*(uint *)(iVar5 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar5 + 0x40) & 0x1f);
  iVar4 = UnityEngine.Physics::Raycast(0,uVar3,uVar12,puStack_160);
  param_1 = iStack_15c;
  if (iVar4 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_100,&uStack_6c,0);
    param_1 = iStack_15c;
  }
  else {
    if (*(int *)(iStack_15c + 0x1c) == 0) goto LAB_000d1042;
    puStack_184 = (undefined4 *)0x447a0000;
    piStack_180 = (int *)0x0;
    UnityEngine.Transform::TransformPoint(&uStack_10c,*(int *)(iStack_15c + 0x1c),0,0);
    uStack_f8 = uStack_104;
    uStack_100 = uStack_10c;
  }
  *(undefined4 *)(param_1 + 0x4c) = uStack_f8;
  *(undefined8 *)(param_1 + 0x44) = uStack_100;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d1042;
  uVar12 = *(undefined4 *)(param_1 + 0x44);
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  puVar10 = *(undefined **)(param_1 + 0x4c);
  UnityEngine.Transform::get_position(&piStack_118,*(int *)(param_1 + 0x24),0);
  piStack_180 = piStack_118;
  iStack_17c = iStack_114;
  puStack_178 = puStack_110;
  piStack_174 = (int *)0x0;
  puStack_184 = (undefined4 *)puVar10;
  UnityEngine.Vector3::op_Subtraction(&uStack_124,0,uVar12,uVar3);
  uStack_7c = uStack_11c;
  uStack_84 = uStack_124;
  UnityEngine.Vector3::get_normalized(&piStack_130,&uStack_84,0);
  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3d4,0);
  unaff_r11 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    unaff_r11 = piVar6;
  }
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d1042;
  unaff_r8 = (undefined *)0x0;
  UnityEngine.Transform::get_position(&uStack_13c,*(int *)(param_1 + 0x24),0);
  puStack_184 = puStack_128;
  piStack_180 = (int *)0x0;
  puStack_160 = puStack_128;
  piStack_168 = piStack_130;
  iStack_15c = iStack_12c;
  UnityEngine.Quaternion::LookRotation(&piStack_14c,0,piStack_130,iStack_12c);
  puStack_184 = (undefined4 *)puStack_134;
  piStack_180 = piStack_14c;
  iStack_17c = iStack_148;
  puStack_178 = puStack_144;
  piStack_174 = piStack_140;
  uStack_170 = 0;
  piVar6 = (int *)UnityEngine.Object::Instantiate(0,unaff_r11,uStack_13c,uStack_138);
  if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)PTR_DAT_0127c750)) || (piVar6 == (int *)0x0))
  goto LAB_000d1042;
  iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (piVar6,*(undefined4 *)PTR_DAT_0127d25c);
  piVar1 = piStack_164;
  piVar6 = piStack_168;
  if (iVar4 == 0) goto LAB_000d1042;
  *(int **)(iVar4 + 0x48) = piStack_168;
  *(int *)(iVar4 + 0x4c) = iStack_15c;
  *(undefined4 **)(iVar4 + 0x50) = puStack_160;
  *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(iVar4 + 0x6c) = 0x41000000;
  uVar13 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
  *(int *)(iVar4 + 0x70) = (int)uVar13;
  *(undefined4 *)(iVar4 + 0x44) = 3;
  uVar13 = *(undefined8 *)(param_1 + 0x44);
  *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined8 *)(iVar4 + 0x24) = uVar13;
  if (((*(byte *)(*piStack_164 + 0xad) & 1) != 0) && (*(int *)(*piStack_164 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) goto LAB_000d1042;
  uVar2 = UserState::GetWeaponBagIndex(iVar5,param_1,0);
  *(undefined1 *)(iVar4 + 0x75) = uVar2;
  *(int *)(iVar4 + 0xc4) = param_1;
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_000d1042;
  iVar5 = GameMode::IsVSMode(iVar5,0);
  if (iVar5 == 1) {
    iVar5 = GetAimPlayer(param_1);
    *(int *)(iVar4 + 0x3c) = iVar5;
    if (iVar5 == 0) goto LAB_000d0f82;
    unaff_r11 = (int *)Player::GetUserID(iVar5,0);
  }
  else {
    iVar5 = GetAimEnemy(param_1);
    *(int *)(iVar4 + 0x38) = iVar5;
    if (iVar5 == 0) {
LAB_000d0f82:
      unaff_r11 = (int *)0xffffffff;
    }
    else {
      unaff_r11 = (int *)Enemy::get_EnemyID(iVar5,0);
    }
  }
  iVar4 = *piVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
    piVar7 = (int *)GameMode::IsMultiPlayer(iVar4,0);
    if (piVar7 != (int *)0x1) {
      return piVar7;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      unaff_r8 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&uStack_158,*(int *)(param_1 + 0x24),0);
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      puStack_184 = (undefined4 *)puStack_150;
      piStack_180 = piVar6;
      iStack_17c = iStack_15c;
      puStack_178 = puStack_160;
      uStack_170 = 0;
      piStack_174 = unaff_r11;
      PlayerFireRocketRequest::_ctor(uVar3,3,uStack_158,uStack_154);
      iVar4 = *piVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
        piVar6 = (int *)NetworkManager::SendRequest(iVar4,uVar3,0);
        return piVar6;
      }
    }
  }
LAB_000d1042:
  iVar4 = func_0x00e899f0();
  uStack_188 = 0xd1047;
  puStack_1fc = auStack_280;
  iVar5 = 0x141cb44;
  iStack_208 = iRam000d1388 + 0xd1080;
  uVar11 = (uint)bRam0141cb44;
  puStack_20c = PTR____gxx_personality_sj0_0127c070;
  iStack_200 = (uRam000d138c | 1) + 0xd1098;
  ppuStack_204 = &puStack_18c;
  uStack_1f0 = unaff_d8;
  puStack_18c = auStack_8c + 0x21;
  __Unwind_SjLj_Register(auStack_224);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_220 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_220 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_220 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_220 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_220 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_220 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141cb44 = 1;
  }
  uStack_240 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_23c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_230 = 0;
  uStack_234 = 0;
  uStack_244 = 0;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    uStack_220 = 0xffffffff;
    iStack_278 = iVar4;
    iVar5 = GameWorld::GetRemotePlayers(*(int *)(iVar4 + 0x3c),0);
    uStack_220 = 0xffffffff;
    uVar11 = UnityEngine.Screen::get_width(0,0);
    uStack_220 = 0xffffffff;
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar13 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
    uStack_220 = 0xffffffff;
    uVar14 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_234,(int)uVar13,(int)uVar14,0);
    if (iVar5 != 0) {
      uStack_220 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_254,iVar5,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_244 = uStack_254;
      uStack_240 = uStack_250;
      uStack_23c = uStack_24c;
      uStack_238 = uStack_248;
      puStack_26c = (undefined4 *)PTR_DAT_0127cacc;
      puStack_270 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_274 = (int *)PTR_DAT_0127cb14;
LAB_000d11fe:
      do {
        do {
          uStack_220 = 8;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_244,*puStack_26c);
          if (iVar4 != 1) {
            piStack_268 = (int *)0x0;
            goto LAB_000d12da;
          }
          uStack_220 = 9;
          piStack_268 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_244,*puStack_270);
        } while (piStack_268 == (int *)0x0);
        if (((*(byte *)(*piStack_274 + 0xad) & 1) != 0) && (*(int *)(*piStack_274 + 0x60) == 0)) {
          uStack_220 = 1;
          func_0x00e97f1c();
        }
        uStack_220 = 2;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_220 = 3;
          iVar4 = func_0x00e899f0();
        }
        uStack_220 = 4;
        iVar4 = GameApp::GetGameMode(iVar4,0);
        if (iVar4 == 0) {
          uStack_220 = 5;
          iVar4 = func_0x00e899f0();
        }
        uStack_220 = 6;
        iVar4 = GameMode::IsTeamMode(iVar4,0);
        if (iVar4 == 1) {
          uStack_220 = 7;
          iVar4 = Player::IsSameTeam(piStack_268,*(undefined4 *)(iStack_278 + 0x40),0);
          if (iVar4 != 0) goto LAB_000d11fe;
        }
      } while (*(char *)((int)piStack_268 + 0xf5) == '\0');
LAB_000d12da:
      unaff_r8 = (undefined *)0x0;
      uVar11 = 1;
      uStack_264 = uStack_244;
      uStack_260 = uStack_240;
      uStack_25c = uStack_23c;
      uStack_258 = uStack_238;
      uStack_220 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 != 0) {
        uStack_220 = 0xffffffff;
        func_0x00e97d9c(&uStack_22c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_220 = 0xffffffff;
        (*(code *)*puStack_228)(uStack_22c);
        __Unwind_SjLj_Unregister(auStack_224);
        return piStack_268;
      }
    }
    iVar4 = -1;
    uStack_220 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_220 = 0xffffffff;
  func_0x00e899f0();
  uStack_220 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_220 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_284 = 0xd1389;
  puStack_2a0 = unaff_r8;
  iStack_29c = param_1;
  piStack_298 = unaff_r11;
  iStack_294 = iVar5;
  uStack_290 = uVar11;
  iStack_28c = iVar4;
  ppuStack_288 = &puStack_18c;
  if (cRam0141cb40 == '\0') {
    uVar3 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cb40 = '\x01';
  }
  iVar4 = *(int *)(extraout_r3 * 0x10 + 0x3c);
  if ((iVar4 != 0) && (iVar4 = GameWorld::GetEnemies(iVar4,0), iVar4 != 0)) {
    func_0x00e97d5c(&uStack_2a8,0x17,iVar4);
    uVar3 = (*(code *)*puStack_2a4)(uStack_2a8);
    uVar12 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar12);
    iVar5 = func_0x00e860a0(uVar12,uVar3);
    func_0x00e97d5c(&uStack_2a8,0x1c,iVar4);
    iVar8 = (*(code *)*puStack_2a4)(uStack_2a8);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_2a8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_2a4)(uStack_2a8,iVar5,0);
      puVar10 = PTR_DAT_0127cac4;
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
          uVar3 = *(undefined4 *)(iVar5 + 0x10 + uVar11 * 4);
          func_0x00e97d5c(&uStack_2a8,0x1e,iVar4);
          piVar6 = (int *)(*(code *)*puStack_2a4)(uStack_2a8,uVar3);
          if (piVar6 == (int *)0x0) break;
          uVar9 = (uint)*(byte *)(*(int *)puVar10 + 0xa8);
          if (((*(byte *)(*piVar6 + 0xa8) < uVar9) ||
              (*(int *)(*(int *)(*piVar6 + 0x58) + uVar9 * 4 + -4) != *(int *)puVar10)) ||
             (piVar6 == (int *)0x0)) break;
          if ((char)piVar6[0x72] != '\0') {
            return piVar6;
          }
          uVar11 = uVar11 + 1;
        }
      }
    }
  }
  piVar6 = (int *)func_0x00e899f0();
  return piVar6;
}



// Player_o* RocketLauncher__GetAimPlayer (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcd048

int * RocketLauncher::GetAimPlayer(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int extraout_r1;
  int extraout_r3;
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
  
  cVar2 = cRam0141cb44;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  iStack_78 = iRam000d1388 + 0xd1080;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000d138c | 1) + 0xd1098;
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
    cRam0141cb44 = '\x01';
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
LAB_000d11fe:
      do {
        do {
          uStack_90 = 8;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,*puStack_dc);
          if (iVar4 != 1) {
            piStack_d8 = (int *)0x0;
            goto LAB_000d12da;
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
          if (iVar4 != 0) goto LAB_000d11fe;
        }
      } while (*(char *)((int)piStack_d8 + 0xf5) == '\0');
LAB_000d12da:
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
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_110 = unaff_r8;
  if (cRam0141cb40 == '\0') {
    uVar3 = func_0x00e8e7f8(8,extraout_r1,extraout_r1 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cb40 = '\x01';
  }
  iVar4 = *(int *)(extraout_r3 * 0x10 + 0x3c);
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
  piVar8 = (int *)func_0x00e899f0();
  return piVar8;
}



// Enemy_o* RocketLauncher__GetAimEnemy (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcd390

int * RocketLauncher::GetAimEnemy(int param_1)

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
  
  if (cRam0141cb40 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141cb40 = '\x01';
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
  piVar6 = (int *)func_0x00e899f0();
  return piVar6;
}



// void RocketLauncher__StopFire (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xcd4f4

void RocketLauncher::StopFire(void)

{
  return;
}



