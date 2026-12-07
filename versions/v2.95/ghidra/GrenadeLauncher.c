// GrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GrenadeLauncher___ctor (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2b2c

void GrenadeLauncher::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x104) = 0x41a00000;
  Weapon::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 100) = 9999;
  *(undefined1 *)(param_1 + 0xec) = 0;
  return;
}



// int32_t GrenadeLauncher__GetWeaponType (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2b58

undefined4 GrenadeLauncher::GetWeaponType(void)

{
  return 4;
}



// System_String_o* GrenadeLauncher__GetAnimationSuffix (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2b5c

undefined4 GrenadeLauncher::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141c9a8 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d05c;
  }
  uVar1 = func_0x00e8f1d0(0x167);
  *(undefined4 *)PTR_DAT_0127d05c = uVar1;
  cRam0141c9a8 = 1;
  return uVar1;
}



// System_String_o* GrenadeLauncher__GetAnimationSuffixAlter (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2b9c

undefined4 GrenadeLauncher::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141c9ac == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d054;
  }
  uVar1 = func_0x00e8f1d0(0x165);
  *(undefined4 *)PTR_DAT_0127d054 = uVar1;
  cRam0141c9ac = 1;
  return uVar1;
}



// bool GrenadeLauncher__IsTypeOfLoopShootingWeapon (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2bdc

undefined4 GrenadeLauncher::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// int32_t GrenadeLauncher__get_BulletCount (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2be0

undefined4 GrenadeLauncher::get_BulletCount(void)

{
  return 0;
}



// void GrenadeLauncher__set_BulletCount (GrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xb2be4

void GrenadeLauncher::set_BulletCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141c9b0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d264;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x498);
    *(int *)PTR_DAT_0127d264 = iVar1;
    cRam0141c9b0 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = param_2;
  return;
}



// void GrenadeLauncher__GunOn (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2c2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GrenadeLauncher::GunOn(int param_1)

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
    uVar4 = func_0x00e8e7f8(0xc2,0x3f800000,0);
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
                                     CONCAT44(extraout_s1,1.0 / *(float *)(param_1 + 0x98)),2,0x20);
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
                                           CONCAT44(extraout_s1_00,1.0 / *(float *)(param_1 + 0x98))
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
                                                          1.0 / *(float *)(param_1 + 0x98)),2,0x20);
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



// void GrenadeLauncher__Init (GrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xb2c48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GrenadeLauncher::Init(int param_1,int param_2)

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



// void GrenadeLauncher__DamageBoothByArmor (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xb2c50

int GrenadeLauncher::DamageBoothByArmor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar18;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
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
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined4 auStack_d0 [2];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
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
  undefined4 uStack_64;
  undefined8 uStack_60;
  
  Weapon::DamageBoothByArmor(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar8 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar8 != 0) {
      iVar8 = PlayerSkill::GetSkill(iVar8,0x10,0);
      uVar18 = FloatVectorAdd(CONCAT44(iVar8,iVar8),0x3f8000003f800000,2);
      uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar18;
      return iVar8;
    }
  }
  uVar18 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar18 >> 0x20);
  uVar9 = Weapon::GetDamageAfterBoothByArmor((int)uVar18,iVar8,0);
  if (iVar8 != 0) {
    uVar10 = PlayerSkill::GetSkill(iVar8,0x10,0);
    uVar18 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0x3f8000003f800000,2);
    uVar18 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar18,2,0x20);
    return (int)uVar18;
  }
  iVar8 = func_0x00e899f0();
  uStack_60 = unaff_d8;
  if (cRam0141c9b4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar9;
    uVar9 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar9;
    uVar9 = func_0x00e8e864(0x800002ac);
    *(undefined4 *)PTR_DAT_0127d128 = uVar9;
    uVar9 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar9;
    uVar9 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar9;
    cRam0141c9b4 = '\x01';
  }
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  uStack_94 = 0;
  uStack_64 = 0;
  uStack_b0 = 0;
  uStack_bc = 0;
  uStack_68 = 0;
  uStack_a8 = 0;
  uStack_b4 = 0;
  uStack_a4 = 0;
  uStack_90 = uStack_a0;
  uStack_8c = uStack_9c;
  uStack_88 = uStack_98;
  uStack_84 = uStack_a0;
  uStack_80 = uStack_9c;
  uStack_7c = uStack_98;
  uStack_74 = uStack_a0;
  uStack_70 = uStack_9c;
  uStack_6c = uStack_98;
  uVar9 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar8 + 0xc) = uVar9;
  Weapon::SetLastAttackTimeShared(iVar8,0);
  piVar11 = (int *)AudioManager::GetInstance(0,0);
  puVar16 = (undefined4 *)0x141c9b4;
  if ((*(int *)(iVar8 + 0x40) != 0) &&
     (iVar12 = Player::GetTransform(*(int *)(iVar8 + 0x40),0), iVar12 != 0)) {
    puVar16 = (undefined4 *)0x0;
    UnityEngine.Transform::get_position(&uStack_c8,iVar12,0);
    if (piVar11 != (int *)0x0) {
      AudioManager::PlaySoundAt
                (piVar11,*(undefined4 *)PTR_DAT_0127d424,uStack_c8,uStack_c4,uStack_c0,0);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      piVar11 = (int *)puVar1;
      if ((iVar12 != 0) && (iVar12 = GameApp::GetUserState(iVar12,0), iVar12 != 0)) {
        UserState::UseEnegy(iVar12,*(undefined4 *)(iVar8 + 0xa4),0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_78 = 0;
        }
        else {
          _memset(&uStack_78,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        puVar16 = (undefined4 *)0x0;
        if (*(int *)(iVar8 + 0x20) != 0) {
          piVar11 = *(int **)(iVar8 + 0x18);
          puVar16 = (undefined4 *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d0,*(int *)(iVar8 + 0x20),0);
          uVar9 = UnityEngine.Screen::get_height(0,0);
          if (*(int *)(iVar8 + 0x20) != 0) {
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      (auStack_d8,*(int *)(iVar8 + 0x20),0);
            uVar18 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            uStack_e0 = 0;
            uStack_e4 = 0;
            uVar18 = FloatVectorSub(uVar18,CONCAT44(extraout_s1,uStack_d4),2,0x20);
            uStack_dc = 0;
            UnityEngine.Vector3::_ctor(&uStack_e4,auStack_d0[0],(int)uVar18,0x42480000,0);
            if (piVar11 != (int *)0x0) {
              UnityEngine.Camera::ScreenToWorldPoint
                        (&piStack_f0,piVar11,uStack_e4,uStack_e0,uStack_dc,0);
              if (*(int *)(iVar8 + 0x1c) != 0) {
                UnityEngine.Transform::get_position(&uStack_fc,*(int *)(iVar8 + 0x1c),0);
                UnityEngine.Vector3::op_Subtraction
                          (&uStack_108,0,piStack_f0,uStack_ec,puStack_e8,uStack_fc,uStack_f8,
                           uStack_f4,0);
                uStack_a8 = uStack_100;
                uStack_b0 = uStack_108;
                UnityEngine.Vector3::get_normalized(&uStack_114,&uStack_b0,0);
                puVar16 = puStack_e8;
                piVar11 = piStack_f0;
                if (*(int *)(iVar8 + 0x1c) != 0) {
                  UnityEngine.Transform::get_position(&uStack_120,*(int *)(iVar8 + 0x1c),0);
                  UnityEngine.Vector3::op_Multiply
                            (&uStack_12c,0,uStack_114,uStack_110,uStack_10c,0x3fe66666,0);
                  UnityEngine.Vector3::op_Addition
                            (&uStack_138,0,uStack_120,uStack_11c,uStack_118,uStack_12c,uStack_128,
                             uStack_124,0);
                  UnityEngine.Ray::_ctor
                            (&uStack_78,uStack_138,uStack_134,uStack_130,uStack_114,uStack_110,
                             uStack_10c,0);
                  uVar6 = uStack_64;
                  uVar5 = uStack_68;
                  uVar4 = uStack_6c;
                  uVar3 = uStack_70;
                  uVar10 = uStack_74;
                  uVar9 = uStack_78;
                  puVar2 = PTR_DAT_0127cc1c;
                  iVar12 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c(iVar12,0,uStack_74);
                    iVar12 = *(int *)puVar2;
                  }
                  iVar12 = *(int *)(iVar12 + 0x50);
                  piVar11 = (int *)0x1;
                  puVar16 = (undefined4 *)
                            (1 << (*(uint *)(iVar12 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar12 + 4) & 0x1f));
                  iVar12 = UnityEngine.Physics::Raycast
                                     (0,uVar9,uVar10,uVar3,uVar4,uVar5,uVar6,&uStack_a4,0x447a0000,
                                      1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                                      1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                                      (uint)puVar16 | 1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar12 + 0x40) & 0x1f),0);
                  if (iVar12 == 1) {
                    UnityEngine.RaycastHit::get_point(&uStack_144,&uStack_a4,0);
                  }
                  else {
                    if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_000b739e;
                    UnityEngine.Transform::TransformPoint
                              (&uStack_150,*(int *)(iVar8 + 0x1c),0,0,0x447a0000,0);
                    uStack_13c = uStack_148;
                    uStack_144 = uStack_150;
                  }
                  *(undefined4 *)(iVar8 + 0x4c) = uStack_13c;
                  *(undefined8 *)(iVar8 + 0x44) = uStack_144;
                  if (*(int *)(iVar8 + 0x24) != 0) {
                    uVar10 = *(undefined4 *)(iVar8 + 0x44);
                    uVar9 = *(undefined4 *)(iVar8 + 0x48);
                    piVar11 = *(int **)(iVar8 + 0x4c);
                    UnityEngine.Transform::get_position(&uStack_15c,*(int *)(iVar8 + 0x24),0);
                    UnityEngine.Vector3::op_Subtraction
                              (&uStack_168,0,uVar10,uVar9,piVar11,uStack_15c,uStack_158,uStack_154,0
                              );
                    uStack_b4 = uStack_160;
                    uStack_bc = uStack_168;
                    UnityEngine.Vector3::get_normalized(&iStack_174,&uStack_bc,0);
                    uVar18 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam000b73a4);
                    piVar13 = (int *)UnityEngine.Resources::Load
                                               (0,*(undefined4 *)PTR_DAT_0127d3e8,0);
                    piVar15 = (int *)0x0;
                    if ((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) {
                      piVar15 = piVar13;
                    }
                    puVar16 = puStack_16c;
                    if (*(int *)(iVar8 + 0x24) != 0) {
                      uVar18 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_170
                                                      ),uVar18,2);
                      puVar17 = (undefined4 *)uVar18;
                      UnityEngine.Transform::get_position(&uStack_180,*(int *)(iVar8 + 0x24),0);
                      UnityEngine.Quaternion::LookRotation
                                (&uStack_190,0,iStack_174,puVar17,puStack_16c,0);
                      piVar11 = (int *)UnityEngine.Object::Instantiate
                                                 (0,piVar15,uStack_180,uStack_17c,puStack_178,
                                                  uStack_190,uStack_18c,uStack_188,uStack_184,0);
                      puVar16 = puStack_178;
                      if (((piVar11 != (int *)0x0) &&
                          (puVar16 = puStack_178, *piVar11 == *(int *)PTR_DAT_0127c750)) &&
                         (puVar16 = puStack_178, piVar11 != (int *)0x0)) {
                        iVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (piVar11,*(undefined4 *)PTR_DAT_0127d250);
                        iVar14 = UnityEngine.GameObject::get_transform(piVar11,0);
                        puVar16 = puStack_178;
                        if ((iVar14 != 0) &&
                           (iVar14 = UnityEngine.Transform::GetChild(iVar14,0,0), puVar16 = puVar17,
                           iVar14 != 0)) {
                          piVar11 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                                     (iVar14,*(undefined4 *)PTR_DAT_0127d128);
                          piVar15 = piVar11;
                          if (iVar12 != 0) {
                            piVar15 = (int *)0x41000000;
                            *(undefined4 *)(iVar12 + 0x14) = 0x41000000;
                            *(int *)(iVar12 + 0x18) = iStack_174;
                            *(undefined4 **)(iVar12 + 0x1c) = puVar17;
                            *(undefined4 **)(iVar12 + 0x20) = puStack_16c;
                          }
                          if (iVar12 != 0 && piVar11 != (int *)0x0) {
                            *(undefined1 *)((int)piVar11 + 0x66) = 0;
                            piVar11[0xe] = iStack_174;
                            piVar11[0xf] = (int)puVar17;
                            piVar11[0x10] = (int)puStack_16c;
                            piVar11[0x13] = *(int *)(iVar8 + 0x104);
                            piVar11[0x12] = *(int *)(iVar8 + 0x60);
                            piVar11[0x11] = *(int *)(iVar8 + 0x58);
                            piVar11[0x17] = (int)piVar15;
                            uVar18 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x80)
                                                       ),0,0,3,0x20);
                            piVar11[0x18] = (int)uVar18;
                            piVar11[0xd] = 4;
                            uVar18 = *(undefined8 *)(iVar8 + 0x44);
                            piVar11[0xb] = *(int *)(iVar8 + 0x4c);
                            *(undefined8 *)(piVar11 + 9) = uVar18;
                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar12 = GameApp::GetInstance(0,0);
                            if ((iVar12 != 0) &&
                               (iVar12 = GameApp::GetUserState(iVar12,0), iVar12 != 0)) {
                              uVar7 = UserState::GetWeaponBagIndex(iVar12,iVar8,0);
                              *(undefined1 *)((int)piVar11 + 0x65) = uVar7;
                              iVar12 = GameApp::GetInstance(0,0);
                              if ((iVar12 != 0) &&
                                 (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
                                iVar12 = GameMode::IsMultiPlayer(iVar12,0);
                                if (iVar12 != 1) {
                                  return iVar12;
                                }
                                if (*(int *)(iVar8 + 0x24) != 0) {
                                  UnityEngine.Transform::get_position
                                            (&uStack_19c,*(int *)(iVar8 + 0x24),0);
                                  piVar11 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  PlayerFireRocketRequest::_ctor
                                            (piVar11,4,uStack_19c,uStack_198,uStack_194,iStack_174,
                                             puVar17,puStack_16c,0);
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar8 = GameApp::GetInstance(0,0);
                                  if ((iVar8 != 0) &&
                                     (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                                    iVar8 = NetworkManager::SendRequest(iVar8,piVar11,0);
                                    return iVar8;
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
LAB_000b739e:
  func_0x00e899f0();
  uVar9 = *puVar16;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 =
         (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,puVar16[1],puVar16[2],
                                 puVar16 + 5,piVar11,puVar16[4],0xb73a3);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar8 = (*pcRam014249f4)(uVar9);
  return iVar8;
}



// float GrenadeLauncher__GetDamageAfterBoothByArmor (GrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xb2c9c

int GrenadeLauncher::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar18;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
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
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 auStack_c0 [2];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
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
  
  uVar8 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 != 0) {
    uVar9 = PlayerSkill::GetSkill(param_2,0x10,0);
    uVar18 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x3f8000003f800000,2);
    uVar18 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar18,2,0x20);
    return (int)uVar18;
  }
  iVar10 = func_0x00e899f0();
  if (cRam0141c9b4 == '\0') {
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
    uVar8 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar8;
    uVar8 = func_0x00e8e864(0x800002ac);
    *(undefined4 *)PTR_DAT_0127d128 = uVar8;
    uVar8 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar8;
    uVar8 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar8;
    cRam0141c9b4 = '\x01';
  }
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_84 = 0;
  uStack_54 = 0;
  uStack_a0 = 0;
  uStack_ac = 0;
  uStack_58 = 0;
  uStack_98 = 0;
  uStack_a4 = 0;
  uStack_94 = 0;
  uStack_80 = uStack_90;
  uStack_7c = uStack_8c;
  uStack_78 = uStack_88;
  uStack_74 = uStack_90;
  uStack_70 = uStack_8c;
  uStack_6c = uStack_88;
  uStack_64 = uStack_90;
  uStack_60 = uStack_8c;
  uStack_5c = uStack_88;
  uVar8 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar10 + 0xc) = uVar8;
  Weapon::SetLastAttackTimeShared(iVar10,0);
  piVar11 = (int *)AudioManager::GetInstance(0,0);
  puVar16 = (undefined4 *)0x141c9b4;
  if ((*(int *)(iVar10 + 0x40) != 0) &&
     (iVar12 = Player::GetTransform(*(int *)(iVar10 + 0x40),0), iVar12 != 0)) {
    puVar16 = (undefined4 *)0x0;
    UnityEngine.Transform::get_position(&uStack_b8,iVar12,0);
    if (piVar11 != (int *)0x0) {
      AudioManager::PlaySoundAt
                (piVar11,*(undefined4 *)PTR_DAT_0127d424,uStack_b8,uStack_b4,uStack_b0,0);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      piVar11 = (int *)puVar1;
      if ((iVar12 != 0) && (iVar12 = GameApp::GetUserState(iVar12,0), iVar12 != 0)) {
        UserState::UseEnegy(iVar12,*(undefined4 *)(iVar10 + 0xa4),0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_68 = 0;
        }
        else {
          _memset(&uStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        puVar16 = (undefined4 *)0x0;
        if (*(int *)(iVar10 + 0x20) != 0) {
          piVar11 = *(int **)(iVar10 + 0x18);
          puVar16 = (undefined4 *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_c0,*(int *)(iVar10 + 0x20),0)
          ;
          uVar8 = UnityEngine.Screen::get_height(0,0);
          if (*(int *)(iVar10 + 0x20) != 0) {
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      (auStack_c8,*(int *)(iVar10 + 0x20),0);
            uVar18 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            uStack_d0 = 0;
            uStack_d4 = 0;
            uVar18 = FloatVectorSub(uVar18,CONCAT44(extraout_s1,uStack_c4),2,0x20);
            uStack_cc = 0;
            UnityEngine.Vector3::_ctor(&uStack_d4,auStack_c0[0],(int)uVar18,0x42480000,0);
            if (piVar11 != (int *)0x0) {
              UnityEngine.Camera::ScreenToWorldPoint
                        (&piStack_e0,piVar11,uStack_d4,uStack_d0,uStack_cc,0);
              if (*(int *)(iVar10 + 0x1c) != 0) {
                UnityEngine.Transform::get_position(&uStack_ec,*(int *)(iVar10 + 0x1c),0);
                UnityEngine.Vector3::op_Subtraction
                          (&uStack_f8,0,piStack_e0,uStack_dc,puStack_d8,uStack_ec,uStack_e8,
                           uStack_e4,0);
                uStack_98 = uStack_f0;
                uStack_a0 = uStack_f8;
                UnityEngine.Vector3::get_normalized(&uStack_104,&uStack_a0,0);
                puVar16 = puStack_d8;
                piVar11 = piStack_e0;
                if (*(int *)(iVar10 + 0x1c) != 0) {
                  UnityEngine.Transform::get_position(&uStack_110,*(int *)(iVar10 + 0x1c),0);
                  UnityEngine.Vector3::op_Multiply
                            (&uStack_11c,0,uStack_104,uStack_100,uStack_fc,0x3fe66666,0);
                  UnityEngine.Vector3::op_Addition
                            (&uStack_128,0,uStack_110,uStack_10c,uStack_108,uStack_11c,uStack_118,
                             uStack_114,0);
                  UnityEngine.Ray::_ctor
                            (&uStack_68,uStack_128,uStack_124,uStack_120,uStack_104,uStack_100,
                             uStack_fc,0);
                  uVar6 = uStack_54;
                  uVar5 = uStack_58;
                  uVar4 = uStack_5c;
                  uVar3 = uStack_60;
                  uVar9 = uStack_64;
                  uVar8 = uStack_68;
                  puVar2 = PTR_DAT_0127cc1c;
                  iVar12 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c(iVar12,0,uStack_64);
                    iVar12 = *(int *)puVar2;
                  }
                  iVar12 = *(int *)(iVar12 + 0x50);
                  piVar11 = (int *)0x1;
                  puVar16 = (undefined4 *)
                            (1 << (*(uint *)(iVar12 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar12 + 4) & 0x1f));
                  iVar12 = UnityEngine.Physics::Raycast
                                     (0,uVar8,uVar9,uVar3,uVar4,uVar5,uVar6,&uStack_94,0x447a0000,
                                      1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                                      1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                                      (uint)puVar16 | 1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar12 + 0x40) & 0x1f),0);
                  if (iVar12 == 1) {
                    UnityEngine.RaycastHit::get_point(&uStack_134,&uStack_94,0);
                  }
                  else {
                    if (*(int *)(iVar10 + 0x1c) == 0) goto LAB_000b739e;
                    UnityEngine.Transform::TransformPoint
                              (&uStack_140,*(int *)(iVar10 + 0x1c),0,0,0x447a0000,0);
                    uStack_12c = uStack_138;
                    uStack_134 = uStack_140;
                  }
                  *(undefined4 *)(iVar10 + 0x4c) = uStack_12c;
                  *(undefined8 *)(iVar10 + 0x44) = uStack_134;
                  if (*(int *)(iVar10 + 0x24) != 0) {
                    uVar9 = *(undefined4 *)(iVar10 + 0x44);
                    uVar8 = *(undefined4 *)(iVar10 + 0x48);
                    piVar11 = *(int **)(iVar10 + 0x4c);
                    UnityEngine.Transform::get_position(&uStack_14c,*(int *)(iVar10 + 0x24),0);
                    UnityEngine.Vector3::op_Subtraction
                              (&uStack_158,0,uVar9,uVar8,piVar11,uStack_14c,uStack_148,uStack_144,0)
                    ;
                    uStack_a4 = uStack_150;
                    uStack_ac = uStack_158;
                    UnityEngine.Vector3::get_normalized(&iStack_164,&uStack_ac,0);
                    uVar18 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam000b73a4);
                    piVar13 = (int *)UnityEngine.Resources::Load
                                               (0,*(undefined4 *)PTR_DAT_0127d3e8,0);
                    piVar15 = (int *)0x0;
                    if ((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) {
                      piVar15 = piVar13;
                    }
                    puVar16 = puStack_15c;
                    if (*(int *)(iVar10 + 0x24) != 0) {
                      uVar18 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_160
                                                      ),uVar18,2);
                      puVar17 = (undefined4 *)uVar18;
                      UnityEngine.Transform::get_position(&uStack_170,*(int *)(iVar10 + 0x24),0);
                      UnityEngine.Quaternion::LookRotation
                                (&uStack_180,0,iStack_164,puVar17,puStack_15c,0);
                      piVar11 = (int *)UnityEngine.Object::Instantiate
                                                 (0,piVar15,uStack_170,uStack_16c,puStack_168,
                                                  uStack_180,uStack_17c,uStack_178,uStack_174,0);
                      puVar16 = puStack_168;
                      if (((piVar11 != (int *)0x0) &&
                          (puVar16 = puStack_168, *piVar11 == *(int *)PTR_DAT_0127c750)) &&
                         (puVar16 = puStack_168, piVar11 != (int *)0x0)) {
                        iVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (piVar11,*(undefined4 *)PTR_DAT_0127d250);
                        iVar14 = UnityEngine.GameObject::get_transform(piVar11,0);
                        puVar16 = puStack_168;
                        if ((iVar14 != 0) &&
                           (iVar14 = UnityEngine.Transform::GetChild(iVar14,0,0), puVar16 = puVar17,
                           iVar14 != 0)) {
                          piVar11 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                                     (iVar14,*(undefined4 *)PTR_DAT_0127d128);
                          piVar15 = piVar11;
                          if (iVar12 != 0) {
                            piVar15 = (int *)0x41000000;
                            *(undefined4 *)(iVar12 + 0x14) = 0x41000000;
                            *(int *)(iVar12 + 0x18) = iStack_164;
                            *(undefined4 **)(iVar12 + 0x1c) = puVar17;
                            *(undefined4 **)(iVar12 + 0x20) = puStack_15c;
                          }
                          if (iVar12 != 0 && piVar11 != (int *)0x0) {
                            *(undefined1 *)((int)piVar11 + 0x66) = 0;
                            piVar11[0xe] = iStack_164;
                            piVar11[0xf] = (int)puVar17;
                            piVar11[0x10] = (int)puStack_15c;
                            piVar11[0x13] = *(int *)(iVar10 + 0x104);
                            piVar11[0x12] = *(int *)(iVar10 + 0x60);
                            piVar11[0x11] = *(int *)(iVar10 + 0x58);
                            piVar11[0x17] = (int)piVar15;
                            uVar18 = FPToFixed(CONCAT44(extraout_s1_00,
                                                        *(undefined4 *)(iVar10 + 0x80)),0,0,3,0x20);
                            piVar11[0x18] = (int)uVar18;
                            piVar11[0xd] = 4;
                            uVar18 = *(undefined8 *)(iVar10 + 0x44);
                            piVar11[0xb] = *(int *)(iVar10 + 0x4c);
                            *(undefined8 *)(piVar11 + 9) = uVar18;
                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar12 = GameApp::GetInstance(0,0);
                            if ((iVar12 != 0) &&
                               (iVar12 = GameApp::GetUserState(iVar12,0), iVar12 != 0)) {
                              uVar7 = UserState::GetWeaponBagIndex(iVar12,iVar10,0);
                              *(undefined1 *)((int)piVar11 + 0x65) = uVar7;
                              iVar12 = GameApp::GetInstance(0,0);
                              if ((iVar12 != 0) &&
                                 (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
                                iVar12 = GameMode::IsMultiPlayer(iVar12,0);
                                if (iVar12 != 1) {
                                  return iVar12;
                                }
                                if (*(int *)(iVar10 + 0x24) != 0) {
                                  UnityEngine.Transform::get_position
                                            (&uStack_18c,*(int *)(iVar10 + 0x24),0);
                                  piVar11 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  PlayerFireRocketRequest::_ctor
                                            (piVar11,4,uStack_18c,uStack_188,uStack_184,iStack_164,
                                             puVar17,puStack_15c,0);
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar10 = GameApp::GetInstance(0,0);
                                  if ((iVar10 != 0) &&
                                     (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                                    iVar10 = NetworkManager::SendRequest(iVar10,piVar11,0);
                                    return iVar10;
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
LAB_000b739e:
  func_0x00e899f0();
  uVar8 = *puVar16;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 =
         (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,puVar16[1],puVar16[2],
                                 puVar16 + 5,piVar11,puVar16[4],0xb73a3);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar10 = (*pcRam014249f4)(uVar8);
  return iVar10;
}



// void GrenadeLauncher__Attack (GrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb2cdc

void GrenadeLauncher::Attack(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar17;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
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
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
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
  
  if (cRam0141c9b4 == '\0') {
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
    uVar8 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar8;
    uVar8 = func_0x00e8e864(0x800002ac);
    *(undefined4 *)PTR_DAT_0127d128 = uVar8;
    uVar8 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar8;
    uVar8 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar8;
    cRam0141c9b4 = '\x01';
  }
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_64 = 0;
  uStack_34 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  uStack_38 = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  uStack_74 = 0;
  uStack_60 = uStack_70;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_68;
  uStack_54 = uStack_70;
  uStack_50 = uStack_6c;
  uStack_4c = uStack_68;
  uStack_44 = uStack_70;
  uStack_40 = uStack_6c;
  uStack_3c = uStack_68;
  uVar8 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar8;
  Weapon::SetLastAttackTimeShared(param_1,0);
  piVar9 = (int *)AudioManager::GetInstance(0,0);
  puVar14 = (undefined4 *)0x141c9b4;
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar10 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar10 != 0)) {
    puVar14 = (undefined4 *)0x0;
    UnityEngine.Transform::get_position(&uStack_98,iVar10,0);
    if (piVar9 != (int *)0x0) {
      AudioManager::PlaySoundAt
                (piVar9,*(undefined4 *)PTR_DAT_0127d424,uStack_98,uStack_94,uStack_90,0);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      piVar9 = (int *)puVar1;
      if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
        UserState::UseEnegy(iVar10,*(undefined4 *)(param_1 + 0xa4),0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_48 = 0;
        }
        else {
          _memset(&uStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        puVar14 = (undefined4 *)0x0;
        if (*(int *)(param_1 + 0x20) != 0) {
          piVar9 = *(int **)(param_1 + 0x18);
          puVar14 = (undefined4 *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    (auStack_a0,*(int *)(param_1 + 0x20),0);
          uVar8 = UnityEngine.Screen::get_height(0,0);
          if (*(int *)(param_1 + 0x20) != 0) {
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      (auStack_a8,*(int *)(param_1 + 0x20),0);
            uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            uStack_b0 = 0;
            uStack_b4 = 0;
            uVar17 = FloatVectorSub(uVar17,CONCAT44(extraout_s1,uStack_a4),2,0x20);
            uStack_ac = 0;
            UnityEngine.Vector3::_ctor(&uStack_b4,auStack_a0[0],(int)uVar17,0x42480000,0);
            if (piVar9 != (int *)0x0) {
              UnityEngine.Camera::ScreenToWorldPoint
                        (&piStack_c0,piVar9,uStack_b4,uStack_b0,uStack_ac,0);
              if (*(int *)(param_1 + 0x1c) != 0) {
                UnityEngine.Transform::get_position(&uStack_cc,*(int *)(param_1 + 0x1c),0);
                UnityEngine.Vector3::op_Subtraction
                          (&uStack_d8,0,piStack_c0,uStack_bc,puStack_b8,uStack_cc,uStack_c8,
                           uStack_c4,0);
                uStack_78 = uStack_d0;
                uStack_80 = uStack_d8;
                UnityEngine.Vector3::get_normalized(&uStack_e4,&uStack_80,0);
                puVar14 = puStack_b8;
                piVar9 = piStack_c0;
                if (*(int *)(param_1 + 0x1c) != 0) {
                  UnityEngine.Transform::get_position(&uStack_f0,*(int *)(param_1 + 0x1c),0);
                  UnityEngine.Vector3::op_Multiply
                            (&uStack_fc,0,uStack_e4,uStack_e0,uStack_dc,0x3fe66666,0);
                  UnityEngine.Vector3::op_Addition
                            (&uStack_108,0,uStack_f0,uStack_ec,uStack_e8,uStack_fc,uStack_f8,
                             uStack_f4,0);
                  UnityEngine.Ray::_ctor
                            (&uStack_48,uStack_108,uStack_104,uStack_100,uStack_e4,uStack_e0,
                             uStack_dc,0);
                  uVar6 = uStack_34;
                  uVar5 = uStack_38;
                  uVar4 = uStack_3c;
                  uVar3 = uStack_40;
                  uVar15 = uStack_44;
                  uVar8 = uStack_48;
                  puVar2 = PTR_DAT_0127cc1c;
                  iVar10 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c(iVar10,0,uStack_44);
                    iVar10 = *(int *)puVar2;
                  }
                  iVar10 = *(int *)(iVar10 + 0x50);
                  piVar9 = (int *)0x1;
                  puVar14 = (undefined4 *)
                            (1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar10 + 4) & 0x1f));
                  iVar10 = UnityEngine.Physics::Raycast
                                     (0,uVar8,uVar15,uVar3,uVar4,uVar5,uVar6,&uStack_74,0x447a0000,
                                      1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                                      1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                                      (uint)puVar14 | 1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar10 + 0x40) & 0x1f),0);
                  if (iVar10 == 1) {
                    UnityEngine.RaycastHit::get_point(&uStack_114,&uStack_74,0);
                  }
                  else {
                    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000b739e;
                    UnityEngine.Transform::TransformPoint
                              (&uStack_120,*(int *)(param_1 + 0x1c),0,0,0x447a0000,0);
                    uStack_10c = uStack_118;
                    uStack_114 = uStack_120;
                  }
                  *(undefined4 *)(param_1 + 0x4c) = uStack_10c;
                  *(undefined8 *)(param_1 + 0x44) = uStack_114;
                  if (*(int *)(param_1 + 0x24) != 0) {
                    uVar15 = *(undefined4 *)(param_1 + 0x44);
                    uVar8 = *(undefined4 *)(param_1 + 0x48);
                    piVar9 = *(int **)(param_1 + 0x4c);
                    UnityEngine.Transform::get_position(&uStack_12c,*(int *)(param_1 + 0x24),0);
                    UnityEngine.Vector3::op_Subtraction
                              (&uStack_138,0,uVar15,uVar8,piVar9,uStack_12c,uStack_128,uStack_124,0)
                    ;
                    uStack_84 = uStack_130;
                    uStack_8c = uStack_138;
                    UnityEngine.Vector3::get_normalized(&iStack_144,&uStack_8c,0);
                    uVar17 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam000b73a4);
                    piVar11 = (int *)UnityEngine.Resources::Load
                                               (0,*(undefined4 *)PTR_DAT_0127d3e8,0);
                    piVar13 = (int *)0x0;
                    if ((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c750)) {
                      piVar13 = piVar11;
                    }
                    puVar14 = puStack_13c;
                    if (*(int *)(param_1 + 0x24) != 0) {
                      uVar17 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_140
                                                      ),uVar17,2);
                      puVar16 = (undefined4 *)uVar17;
                      UnityEngine.Transform::get_position(&uStack_150,*(int *)(param_1 + 0x24),0);
                      UnityEngine.Quaternion::LookRotation
                                (&uStack_160,0,iStack_144,puVar16,puStack_13c,0);
                      piVar9 = (int *)UnityEngine.Object::Instantiate
                                                (0,piVar13,uStack_150,uStack_14c,puStack_148,
                                                 uStack_160,uStack_15c,uStack_158,uStack_154,0);
                      puVar14 = puStack_148;
                      if (((piVar9 != (int *)0x0) &&
                          (puVar14 = puStack_148, *piVar9 == *(int *)PTR_DAT_0127c750)) &&
                         (puVar14 = puStack_148, piVar9 != (int *)0x0)) {
                        iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (piVar9,*(undefined4 *)PTR_DAT_0127d250);
                        iVar12 = UnityEngine.GameObject::get_transform(piVar9,0);
                        puVar14 = puStack_148;
                        if ((iVar12 != 0) &&
                           (iVar12 = UnityEngine.Transform::GetChild(iVar12,0,0), puVar14 = puVar16,
                           iVar12 != 0)) {
                          piVar9 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                                    (iVar12,*(undefined4 *)PTR_DAT_0127d128);
                          piVar13 = piVar9;
                          if (iVar10 != 0) {
                            piVar13 = (int *)0x41000000;
                            *(undefined4 *)(iVar10 + 0x14) = 0x41000000;
                            *(int *)(iVar10 + 0x18) = iStack_144;
                            *(undefined4 **)(iVar10 + 0x1c) = puVar16;
                            *(undefined4 **)(iVar10 + 0x20) = puStack_13c;
                          }
                          if (iVar10 != 0 && piVar9 != (int *)0x0) {
                            *(undefined1 *)((int)piVar9 + 0x66) = 0;
                            piVar9[0xe] = iStack_144;
                            piVar9[0xf] = (int)puVar16;
                            piVar9[0x10] = (int)puStack_13c;
                            piVar9[0x13] = *(int *)(param_1 + 0x104);
                            piVar9[0x12] = *(int *)(param_1 + 0x60);
                            piVar9[0x11] = *(int *)(param_1 + 0x58);
                            piVar9[0x17] = (int)piVar13;
                            uVar17 = FPToFixed(CONCAT44(extraout_s1_00,
                                                        *(undefined4 *)(param_1 + 0x80)),0,0,3,0x20)
                            ;
                            piVar9[0x18] = (int)uVar17;
                            piVar9[0xd] = 4;
                            uVar17 = *(undefined8 *)(param_1 + 0x44);
                            piVar9[0xb] = *(int *)(param_1 + 0x4c);
                            *(undefined8 *)(piVar9 + 9) = uVar17;
                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar10 = GameApp::GetInstance(0,0);
                            if ((iVar10 != 0) &&
                               (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
                              uVar7 = UserState::GetWeaponBagIndex(iVar10,param_1,0);
                              *(undefined1 *)((int)piVar9 + 0x65) = uVar7;
                              iVar10 = GameApp::GetInstance(0,0);
                              if ((iVar10 != 0) &&
                                 (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                                iVar10 = GameMode::IsMultiPlayer(iVar10,0);
                                if (iVar10 != 1) {
                                  return;
                                }
                                if (*(int *)(param_1 + 0x24) != 0) {
                                  UnityEngine.Transform::get_position
                                            (&uStack_16c,*(int *)(param_1 + 0x24),0);
                                  piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  PlayerFireRocketRequest::_ctor
                                            (piVar9,4,uStack_16c,uStack_168,uStack_164,iStack_144,
                                             puVar16,puStack_13c,0);
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar10 = GameApp::GetInstance(0,0);
                                  if ((iVar10 != 0) &&
                                     (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                                    NetworkManager::SendRequest(iVar10,piVar9,0);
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
  }
LAB_000b739e:
  func_0x00e899f0();
  uVar8 = *puVar14;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 =
         (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,puVar14[1],puVar14[2],
                                 puVar14 + 5,piVar9,puVar14[4],0xb73a3);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar8);
  return;
}



