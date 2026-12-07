// AutoRocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AutoRocketLauncher___ctor (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xad9a4

void AutoRocketLauncher::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x104) = 0x41800000;
  Weapon::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 100) = 9999;
  *(undefined1 *)(param_1 + 0xec) = 0;
  return;
}



// int32_t AutoRocketLauncher__GetWeaponType (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xad9d0

undefined4 AutoRocketLauncher::GetWeaponType(void)

{
  return 0xe;
}



// System_String_o* AutoRocketLauncher__GetAnimationSuffix (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xad9d4

undefined4 AutoRocketLauncher::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141c94c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d060;
  }
  uVar1 = func_0x00e8f1d0(0x168);
  *(undefined4 *)PTR_DAT_0127d060 = uVar1;
  cRam0141c94c = 1;
  return uVar1;
}



// System_String_o* AutoRocketLauncher__GetAnimationSuffixAlter (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xada14

undefined4 AutoRocketLauncher::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141c950 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d058;
  }
  uVar1 = func_0x00e8f1d0(0x166);
  *(undefined4 *)PTR_DAT_0127d058 = uVar1;
  cRam0141c950 = 1;
  return uVar1;
}



// bool AutoRocketLauncher__IsTypeOfLoopShootingWeapon (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xada54

undefined4 AutoRocketLauncher::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// int32_t AutoRocketLauncher__get_BulletCount (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xada58

undefined4 AutoRocketLauncher::get_BulletCount(void)

{
  int iVar1;
  
  if (cRam0141c954 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d120;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48f);
    *(int *)PTR_DAT_0127d120 = iVar1;
    cRam0141c954 = '\x01';
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// void AutoRocketLauncher__set_BulletCount (AutoRocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xada9c

void AutoRocketLauncher::set_BulletCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141c958 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d120;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48f);
    *(int *)PTR_DAT_0127d120 = iVar1;
    cRam0141c958 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = param_2;
  return;
}



// void AutoRocketLauncher__GunOn (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xadae4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AutoRocketLauncher::GunOn(int param_1)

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



// void AutoRocketLauncher__Init (AutoRocketLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xadb04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AutoRocketLauncher::Init(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_s3;
  undefined8 uVar4;
  undefined4 extraout_s3_00;
  
  if (cRam0141c95c == '\0') {
    uVar1 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar1;
    uVar1 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar1;
    uVar1 = func_0x00e8f1d0(0x610);
    *(undefined4 *)PTR_DAT_0127d494 = uVar1;
    uVar1 = func_0x00e8f1d0(0x611);
    *(undefined4 *)PTR_DAT_0127d498 = uVar1;
    uVar1 = func_0x00e8f1d0(0x612);
    *(undefined4 *)PTR_DAT_0127d49c = uVar1;
    uVar1 = func_0x00e8f1d0(0x5fd);
    *(undefined4 *)PTR_DAT_0127d448 = uVar1;
    cRam0141c95c = '\x01';
  }
  Weapon::Init(param_1,param_2,0);
  if ((*(int *)(param_1 + 0x28) != 0) &&
     (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar2 != 0)) {
    uVar1 = UnityEngine.Transform::Find(iVar2,*(undefined4 *)PTR_DAT_0127d490,0);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    if ((*(int *)(param_1 + 0x28) != 0) &&
       (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar2 != 0)) {
      uVar1 = UnityEngine.Transform::Find(iVar2,*(undefined4 *)PTR_DAT_0127d494,0);
      *(undefined4 *)(param_1 + 0x10c) = uVar1;
      if ((*(int *)(param_1 + 0x28) != 0) &&
         (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar2 != 0)) {
        uVar1 = UnityEngine.Transform::Find(iVar2,*(undefined4 *)PTR_DAT_0127d498,0);
        *(undefined4 *)(param_1 + 0x110) = uVar1;
        if (*(int *)(param_1 + 0x28) != 0) {
          uVar1 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (*(int *)(param_1 + 0x28),*(undefined4 *)PTR_DAT_0127d248);
          *(undefined4 *)(param_1 + 0x108) = uVar1;
          Weapon::set_FireSoundName(param_1,*(undefined4 *)PTR_DAT_0127d49c,0);
          *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)PTR_DAT_0127d448;
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 0x114) == 2) {
    uVar3 = 0;
    uVar1 = UnityEngine.Time::get_time(0,0);
    uVar4 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                           CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x118)),2,0x20);
    if ((float)uVar4 <= _UNK_000b1cf0) {
      return;
    }
    uVar1 = 3;
  }
  else {
    if (*(int *)(iVar2 + 0x114) != 1) {
      return;
    }
    uVar1 = UnityEngine.Time::get_time(0,0);
    uVar4 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                           CONCAT44(extraout_s3_00,*(undefined4 *)(iVar2 + 0x118)),2,0x20);
    if ((float)uVar4 <= _UNK_000b1cf0) {
      return;
    }
    uVar3 = 2;
    uVar1 = 2;
  }
  Shoot(iVar2,uVar1);
  *(undefined4 *)(iVar2 + 0x114) = uVar3;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar2 + 0x118) = uVar1;
  return;
}



// void AutoRocketLauncher__Loop (AutoRocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xadc74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AutoRocketLauncher::Loop(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_s3;
  undefined8 uVar3;
  undefined4 extraout_s3_00;
  
  if (*(int *)(param_1 + 0x114) == 2) {
    uVar2 = 0;
    uVar1 = UnityEngine.Time::get_time(0,0);
    uVar3 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                           CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x118)),2,0x20);
    if ((float)uVar3 <= _UNK_000b1cf0) {
      return;
    }
    uVar1 = 3;
  }
  else {
    if (*(int *)(param_1 + 0x114) != 1) {
      return;
    }
    uVar1 = UnityEngine.Time::get_time(0,0);
    uVar3 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                           CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x118)),2,0x20);
    if ((float)uVar3 <= _UNK_000b1cf0) {
      return;
    }
    uVar2 = 2;
    uVar1 = 2;
  }
  Shoot(param_1,uVar1);
  *(undefined4 *)(param_1 + 0x114) = uVar2;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x118) = uVar1;
  return;
}



// void AutoRocketLauncher__Shoot (AutoRocketLauncher_o* __this, int32_t shootIndex, const MethodInfo* method);
// RVA 0xadcf4

int AutoRocketLauncher::Shoot(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *unaff_r4;
  uint uVar10;
  int unaff_r5;
  undefined *unaff_r6;
  uint uVar11;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 uVar12;
  int *unaff_r11;
  undefined4 uVar13;
  uint uVar14;
  undefined4 unaff_lr;
  uint uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar16;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    if (cRam0141c960 == '\0') {
      uVar3 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar3;
      uVar3 = func_0x00e8e864(0x800001d3);
      *(undefined4 *)PTR_DAT_0127d25c = uVar3;
      uVar3 = func_0x00e8f1d0(0x464);
      *(undefined4 *)PTR_DAT_0127d3e0 = uVar3;
      cRam0141c960 = '\x01';
    }
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -0x38) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x80) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x68) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar13;
    iVar4 = AudioManager::GetInstance(0,0);
    uVar3 = Weapon::get_FireSoundName(param_1,0);
    unaff_r8 = param_1;
    unaff_r10 = param_2;
    if (iVar4 != 0) {
      unaff_r4 = (int *)0x0;
      AudioManager::PlaySound(iVar4,uVar3,0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
      }
      else {
        _memset((undefined1 *)((int)register0x00000054 + -0x40),0,
                *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        iVar4 = *(int *)(param_1 + 0x18);
        unaff_r4 = (int *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((undefined1 *)((int)register0x00000054 + -0x8c),*(int *)(param_1 + 0x20),0);
        uVar3 = *(undefined4 *)((int)register0x00000054 + -0x8c);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3);
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height(0,0);
        iVar8 = *(int *)(param_1 + 0x20);
        if (iVar8 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x160) = param_2;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((undefined1 *)((int)register0x00000054 + -0x94),iVar8,0);
          uVar16 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
          uVar16 = FloatVectorSub(uVar16,CONCAT44(extraout_s1,
                                                  *(undefined4 *)((int)register0x00000054 + -0x90)),
                                  2,0x20);
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
          UnityEngine.Vector3::_ctor
                    ((undefined1 *)((int)register0x00000054 + -0xa0),uVar3,(int)uVar16,0x42480000);
          if (iVar4 != 0) {
            unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x98);
            unaff_r11 = (int *)0x0;
            *(undefined4 *)((int)register0x00000054 + -0x188) = unaff_r10;
            *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((undefined1 *)((int)register0x00000054 + -0xac),iVar4,
                       *(undefined4 *)((int)register0x00000054 + -0xa0),
                       *(undefined4 *)((int)register0x00000054 + -0x9c));
            if (*(int *)(param_1 + 0x1c) != 0) {
              iVar4 = *(int *)((int)register0x00000054 + -0xac);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0xa8);
              unaff_r4 = *(int **)((int)register0x00000054 + -0xa4);
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0xb8),*(int *)(param_1 + 0x1c),0)
              ;
              *(int **)((int)register0x00000054 + -0x188) = unaff_r4;
              *(undefined4 *)((int)register0x00000054 + -0x184) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x180) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x17c) =
                   *(undefined4 *)((int)register0x00000054 + -0xb0);
              *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
              UnityEngine.Vector3::op_Subtraction
                        ((undefined1 *)((int)register0x00000054 + -0xc4),0,iVar4,unaff_r6);
              *(undefined4 *)((int)register0x00000054 + -0x70) =
                   *(undefined4 *)((int)register0x00000054 + -0xbc);
              *(undefined8 *)((int)register0x00000054 + -0x78) =
                   *(undefined8 *)((int)register0x00000054 + -0xc4);
              UnityEngine.Vector3::get_normalized
                        ((undefined1 *)((int)register0x00000054 + -0xd0),
                         (undefined1 *)((int)register0x00000054 + -0x78),0);
              iVar8 = *(int *)(param_1 + 0x1c);
              *(int *)((int)register0x00000054 + -0x15c) = param_1;
              if (iVar8 != 0) {
                uVar13 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                uVar3 = *(undefined4 *)((int)register0x00000054 + -0xcc);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -200);
                UnityEngine.Transform::get_position
                          ((undefined1 *)((int)register0x00000054 + -0xdc),iVar8,0);
                *(undefined4 *)((int)register0x00000054 + -0x188) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x184) = 0x3fe66666;
                *(undefined4 *)((int)register0x00000054 + -0x180) = 0;
                UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0xe8),0,uVar13,uVar3);
                *(undefined4 *)((int)register0x00000054 + -0x188) =
                     *(undefined4 *)((int)register0x00000054 + -0xd4);
                *(undefined4 *)((int)register0x00000054 + -0x184) =
                     *(undefined4 *)((int)register0x00000054 + -0xe8);
                *(undefined4 *)((int)register0x00000054 + -0x180) =
                     *(undefined4 *)((int)register0x00000054 + -0xe4);
                *(undefined4 *)((int)register0x00000054 + -0x17c) =
                     *(undefined4 *)((int)register0x00000054 + -0xe0);
                *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0xf4),0,
                           *(undefined4 *)((int)register0x00000054 + -0xdc),
                           *(undefined4 *)((int)register0x00000054 + -0xd8));
                *(undefined4 *)((int)register0x00000054 + -0x188) = uVar13;
                *(undefined4 *)((int)register0x00000054 + -0x184) = uVar3;
                *(undefined4 *)((int)register0x00000054 + -0x180) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x17c) = 0;
                UnityEngine.Ray::_ctor
                          ((undefined1 *)((int)register0x00000054 + -0x40),
                           *(undefined4 *)((int)register0x00000054 + -0xf4),
                           *(undefined4 *)((int)register0x00000054 + -0xf0),
                           *(undefined4 *)((int)register0x00000054 + -0xec));
                puVar1 = PTR_DAT_0127cc1c;
                iVar4 = *(int *)PTR_DAT_0127cc1c;
                uVar3 = *(undefined4 *)((int)register0x00000054 + -0x40);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0x3c);
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x34);
                uVar13 = *(undefined4 *)((int)register0x00000054 + -0x2c);
                unaff_r11 = *(int **)((int)register0x00000054 + -0x30);
                *(undefined4 *)((int)register0x00000054 + -0x164) =
                     *(undefined4 *)((int)register0x00000054 + -0x38);
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar4,0,uVar12);
                  iVar4 = *(int *)puVar1;
                }
                iVar4 = *(int *)(iVar4 + 0x50);
                uVar10 = *(uint *)(iVar4 + 0xc);
                uVar9 = *(uint *)(iVar4 + 0x10);
                uVar11 = *(uint *)(iVar4 + 4);
                uVar15 = *(uint *)(iVar4 + 8);
                uVar14 = *(uint *)(iVar4 + 0x40);
                uVar5 = *(uint *)(iVar4 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x178) = 0x447a0000;
                *(undefined1 **)((int)register0x00000054 + -0x17c) =
                     (undefined1 *)((int)register0x00000054 + -0x6c);
                iVar4 = 1;
                unaff_r4 = (int *)(1 << (uVar10 & 0x1f) | 1 << (uVar11 & 0x1f));
                unaff_r6 = (undefined *)((uint)unaff_r4 | 1 << (uVar9 & 0x1f));
                *(undefined4 *)((int)register0x00000054 + -0x180) = uVar13;
                *(undefined4 *)((int)register0x00000054 + -0x188) = unaff_r10;
                *(int **)((int)register0x00000054 + -0x184) = unaff_r11;
                *(undefined4 *)((int)register0x00000054 + -0x170) = 0;
                *(uint *)((int)register0x00000054 + -0x174) =
                     1 << (uVar5 & 0x1f) | 1 << (uVar15 & 0x1f) | (uint)unaff_r6 |
                     1 << (uVar14 & 0x1f);
                iVar8 = UnityEngine.Physics::Raycast
                                  (0,uVar3,uVar12,*(undefined4 *)((int)register0x00000054 + -0x164))
                ;
                if (iVar8 == 1) {
                  UnityEngine.RaycastHit::get_point
                            ((undefined1 *)((int)register0x00000054 + -0x100),
                             (undefined1 *)((int)register0x00000054 + -0x6c),0);
                  uVar16 = *(undefined8 *)((int)register0x00000054 + -0x100);
                  uVar3 = *(undefined4 *)((int)register0x00000054 + -0xf8);
                  unaff_r8 = *(int *)((int)register0x00000054 + -0x15c);
                }
                else {
                  unaff_r8 = *(int *)((int)register0x00000054 + -0x15c);
                  iVar8 = *(int *)(unaff_r8 + 0x1c);
                  if (iVar8 == 0) goto LAB_000b22ca;
                  *(undefined4 *)((int)register0x00000054 + -0x188) = 0x447a0000;
                  *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                  UnityEngine.Transform::TransformPoint
                            ((undefined1 *)((int)register0x00000054 + -0x10c),iVar8,0,0);
                  uVar3 = *(undefined4 *)((int)register0x00000054 + -0x104);
                  uVar16 = *(undefined8 *)((int)register0x00000054 + -0x10c);
                }
                *(undefined4 *)(unaff_r8 + 0x4c) = uVar3;
                *(undefined8 *)(unaff_r8 + 0x44) = uVar16;
                unaff_r4 = (int *)(unaff_r8 + 0x24);
                iVar8 = *unaff_r4;
                if (iVar8 != 0) {
                  *(int *)((int)register0x00000054 + -0x16c) = unaff_r8 + 0x44;
                  uVar12 = *(undefined4 *)(unaff_r8 + 0x44);
                  uVar3 = *(undefined4 *)(unaff_r8 + 0x48);
                  unaff_r10 = *(undefined4 *)(unaff_r8 + 0x4c);
                  UnityEngine.Transform::get_position
                            ((undefined1 *)((int)register0x00000054 + -0x118),iVar8,0);
                  *(undefined4 *)((int)register0x00000054 + -0x188) = unaff_r10;
                  *(undefined4 *)((int)register0x00000054 + -0x184) =
                       *(undefined4 *)((int)register0x00000054 + -0x118);
                  *(undefined4 *)((int)register0x00000054 + -0x180) =
                       *(undefined4 *)((int)register0x00000054 + -0x114);
                  *(undefined4 *)((int)register0x00000054 + -0x17c) =
                       *(undefined4 *)((int)register0x00000054 + -0x110);
                  *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                  UnityEngine.Vector3::op_Subtraction
                            ((undefined1 *)((int)register0x00000054 + -0x124),0,uVar12,uVar3);
                  *(undefined4 *)((int)register0x00000054 + -0x7c) =
                       *(undefined4 *)((int)register0x00000054 + -0x11c);
                  *(undefined8 *)((int)register0x00000054 + -0x84) =
                       *(undefined8 *)((int)register0x00000054 + -0x124);
                  UnityEngine.Vector3::get_normalized
                            ((undefined1 *)((int)register0x00000054 + -0x130),
                             (undefined1 *)((int)register0x00000054 + -0x84),0);
                  *(undefined4 *)((int)register0x00000054 + -0x15c) =
                       *(undefined4 *)((int)register0x00000054 + -0x128);
                  iVar4 = *(int *)((int)register0x00000054 + -0x130);
                  unaff_r6 = *(undefined **)((int)register0x00000054 + -300);
                  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3e0,0);
                  unaff_r11 = (int *)0x0;
                  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
                    unaff_r11 = piVar6;
                  }
                  if (*(int *)((int)register0x00000054 + -0x160) == 3) {
                    piVar6 = (int *)(unaff_r8 + 0x110);
                  }
                  else {
                    piVar6 = unaff_r4;
                    if (*(int *)((int)register0x00000054 + -0x160) == 2) {
                      piVar6 = (int *)(unaff_r8 + 0x10c);
                    }
                  }
                  iVar8 = *piVar6;
                  *(int **)((int)register0x00000054 + -0x168) = unaff_r4;
                  if (iVar8 != 0) {
                    unaff_r10 = 0;
                    UnityEngine.Transform::get_position
                              ((undefined1 *)((int)register0x00000054 + -0x13c),iVar8,0);
                    *(undefined4 *)((int)register0x00000054 + -0x188) =
                         *(undefined4 *)((int)register0x00000054 + -0x15c);
                    *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                    *(int *)((int)register0x00000054 + -0x160) = iVar4;
                    *(undefined **)((int)register0x00000054 + -0x164) = unaff_r6;
                    UnityEngine.Quaternion::LookRotation
                              ((undefined1 *)((int)register0x00000054 + -0x14c),0,iVar4,unaff_r6);
                    unaff_r6 = *(undefined **)((int)register0x00000054 + -0x144);
                    unaff_r4 = *(int **)((int)register0x00000054 + -0x140);
                    iVar4 = *(int *)((int)register0x00000054 + -0x134);
                    *(int *)((int)register0x00000054 + -0x188) = iVar4;
                    *(undefined4 *)((int)register0x00000054 + -0x184) =
                         *(undefined4 *)((int)register0x00000054 + -0x14c);
                    *(undefined4 *)((int)register0x00000054 + -0x180) =
                         *(undefined4 *)((int)register0x00000054 + -0x148);
                    *(undefined **)((int)register0x00000054 + -0x17c) = unaff_r6;
                    *(int **)((int)register0x00000054 + -0x178) = unaff_r4;
                    *(undefined4 *)((int)register0x00000054 + -0x174) = 0;
                    piVar6 = (int *)UnityEngine.Object::Instantiate
                                              (0,unaff_r11,
                                               *(undefined4 *)((int)register0x00000054 + -0x13c),
                                               *(undefined4 *)((int)register0x00000054 + -0x138));
                    if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) &&
                       (piVar6 != (int *)0x0)) {
                      iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        (piVar6,*(undefined4 *)PTR_DAT_0127d25c);
                      unaff_r4 = *(int **)((int)register0x00000054 + -0x168);
                      if (iVar4 != 0) {
                        *(undefined4 *)(iVar4 + 0x48) =
                             *(undefined4 *)((int)register0x00000054 + -0x160);
                        *(undefined4 *)(iVar4 + 0x4c) =
                             *(undefined4 *)((int)register0x00000054 + -0x164);
                        *(undefined4 *)(iVar4 + 0x50) =
                             *(undefined4 *)((int)register0x00000054 + -0x15c);
                        *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(unaff_r8 + 0x104);
                        *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(unaff_r8 + 0x60);
                        *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(unaff_r8 + 0x58);
                        *(undefined4 *)(iVar4 + 0x6c) = 0x41000000;
                        unaff_r6 = PTR_DAT_0127cb14;
                        uVar16 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(unaff_r8 + 0x80))
                                           ,0,0,3,0x20);
                        *(int *)(iVar4 + 0x70) = (int)uVar16;
                        *(undefined4 *)(iVar4 + 0x44) = 0xe;
                        uVar16 = **(undefined8 **)((int)register0x00000054 + -0x16c);
                        *(undefined4 *)(iVar4 + 0x2c) =
                             *(undefined4 *)(*(undefined8 **)((int)register0x00000054 + -0x16c) + 1)
                        ;
                        *(undefined8 *)(iVar4 + 0x24) = uVar16;
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar8 = GameApp::GetInstance(0,0);
                        if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
                          uVar2 = UserState::GetWeaponBagIndex(iVar8,unaff_r8,0);
                          *(undefined1 *)(iVar4 + 0x75) = uVar2;
                          *(int *)(iVar4 + 0xc4) = unaff_r8;
                          iVar8 = GameApp::GetInstance(0,0);
                          if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                            iVar8 = GameMode::IsMultiPlayer(iVar8,0);
                            if (iVar8 != 1) {
                              return iVar8;
                            }
                            if (*unaff_r4 != 0) {
                              iVar4 = 0;
                              UnityEngine.Transform::get_position
                                        ((undefined1 *)((int)register0x00000054 + -0x158),*unaff_r4,
                                         0);
                              unaff_r4 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              *(undefined4 *)((int)register0x00000054 + -0x188) =
                                   *(undefined4 *)((int)register0x00000054 + -0x150);
                              *(undefined4 *)((int)register0x00000054 + -0x184) =
                                   *(undefined4 *)((int)register0x00000054 + -0x160);
                              *(undefined4 *)((int)register0x00000054 + -0x180) =
                                   *(undefined4 *)((int)register0x00000054 + -0x164);
                              *(undefined4 *)((int)register0x00000054 + -0x17c) =
                                   *(undefined4 *)((int)register0x00000054 + -0x15c);
                              *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                              PlayerFireRocketRequest::_ctor
                                        (unaff_r4,0xe,
                                         *(undefined4 *)((int)register0x00000054 + -0x158),
                                         *(undefined4 *)((int)register0x00000054 + -0x154));
                              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar8 = GameApp::GetInstance(0,0);
                              if ((iVar8 != 0) &&
                                 (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                                iVar4 = NetworkManager::SendRequest(iVar8,unaff_r4,0);
                                return iVar4;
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
LAB_000b22ca:
    iVar8 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18c) = 0xb22cf;
    *(int *)((int)register0x00000054 + -400) = (int)((int)register0x00000054 + -8);
    *(int **)((int)register0x00000054 + -0x194) = unaff_r4;
    *(undefined8 *)((int)register0x00000054 + -0x19c) = unaff_d8;
    Weapon::DamageBoothByArmor(iVar8,0);
    if (*(int *)(iVar8 + 0x40) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar8 + 0x80));
      iVar7 = Player::GetSkills(*(int *)(iVar8 + 0x40),0);
      if (iVar7 != 0) {
        iVar4 = PlayerSkill::GetSkill(iVar7,0xf,0);
        uVar16 = FloatVectorAdd(CONCAT44(iVar4,iVar4),0x3f8000003f800000,2);
        uVar16 = FloatVectorMult(unaff_d8,uVar16,2,0x20);
        *(int *)(iVar8 + 0x80) = (int)uVar16;
        return iVar4;
      }
    }
    uVar16 = func_0x00e899f0();
    iVar7 = (int)((ulonglong)uVar16 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xb231b;
    *(undefined4 *)((int)register0x00000054 + -0x1a4) = (int *)((int)register0x00000054 + -400);
    *(int *)((int)register0x00000054 + -0x1a8) = iVar8;
    *(undefined8 *)((int)register0x00000054 + -0x1b0) = unaff_d8;
    uVar3 = Weapon::GetDamageAfterBoothByArmor((int)uVar16,iVar7,0);
    if (iVar7 != 0) {
      uVar12 = PlayerSkill::GetSkill(iVar7,0xf,0);
      uVar16 = FloatVectorAdd(CONCAT44(uVar12,uVar12),0x3f8000003f800000,2);
      uVar16 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar16,2,0x20);
      return (int)uVar16;
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x1b4) = 0xb235b;
    *(undefined4 **)((int)register0x00000054 + -0x1b8) =
         (undefined4 *)((int)register0x00000054 + -0x1a4);
    *(int *)((int)register0x00000054 + -0x1bc) = iVar4;
    *(int *)((int)register0x00000054 + -0x1c0) = 0;
    if (cRam0141c964 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      cRam0141c964 = '\x01';
    }
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    Weapon::SetLastAttackTimeShared(param_1,0);
    *(undefined4 *)(param_1 + 0x114) = 1;
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x118) = uVar3;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 == 0)) goto LAB_000b2414;
    UserState::UseEnegy(iVar4,*(undefined4 *)(param_1 + 0xa4),0);
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x108),0,0);
    if (iVar4 == 1) {
      if (*(int *)(param_1 + 0x108) == 0) {
LAB_000b2414:
        iVar4 = func_0x00e899f0();
        *(undefined4 *)(iVar4 + 0x10) = 0x447a0000;
        *(undefined4 *)(iVar4 + 0x14) = 0x457a0000;
        *(undefined4 *)(iVar4 + 0x18) = 0x3dcccccd;
        *(undefined4 *)((int)register0x00000054 + -0x1c4) = 0xb2419;
        *(undefined1 **)((int)register0x00000054 + -0x1c8) =
             (undefined1 *)((int)register0x00000054 + -0x1b8);
        *(undefined4 *)((int)register0x00000054 + -0x1cc) = 0x141c964;
        *(int *)((int)register0x00000054 + -0x1d0) = param_1;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar4 = (*pcRam014249f4)(iVar4);
        return iVar4;
      }
      AlphaAnimationScript::StartAnimation(*(int *)(param_1 + 0x108),0);
    }
    param_2 = 1;
    unaff_r4 = *(int **)((int)register0x00000054 + -0x1c0);
    unaff_r5 = *(int *)((int)register0x00000054 + -0x1bc);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1b8);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x1b4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1b0);
  } while( true );
}



// void AutoRocketLauncher__DamageBoothByArmor (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xae2d0

int AutoRocketLauncher::DamageBoothByArmor(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *unaff_r4;
  int unaff_r5;
  uint uVar10;
  undefined *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar11;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 uVar12;
  int *unaff_r11;
  uint uVar13;
  uint uVar14;
  undefined4 unaff_lr;
  int *piVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar16;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
    *(int **)((int)register0x00000054 + -0xc) = unaff_r4;
    *(undefined8 *)((int)register0x00000054 + -0x14) = unaff_d8;
    Weapon::DamageBoothByArmor(param_1,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
      iVar4 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
      if (iVar4 != 0) {
        iVar4 = PlayerSkill::GetSkill(iVar4,0xf,0);
        uVar16 = FloatVectorAdd(CONCAT44(iVar4,iVar4),0x3f8000003f800000,2);
        uVar16 = FloatVectorMult(unaff_d8,uVar16,2,0x20);
        *(int *)(param_1 + 0x80) = (int)uVar16;
        return iVar4;
      }
    }
    uVar16 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar16 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xb231b;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = (int *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x20) = param_1;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    uVar5 = Weapon::GetDamageAfterBoothByArmor((int)uVar16,iVar4,0);
    if (iVar4 != 0) {
      uVar6 = PlayerSkill::GetSkill(iVar4,0xf,0);
      uVar16 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
      uVar16 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar16,2,0x20);
      return (int)uVar16;
    }
    iVar4 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0xb235b;
    *(undefined4 **)((int)register0x00000054 + -0x30) =
         (undefined4 *)((int)register0x00000054 + -0x1c);
    piVar15 = (int *)((int)register0x00000054 + -0x34);
    *piVar15 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x38) = 0;
    if (cRam0141c964 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      cRam0141c964 = '\x01';
    }
    uVar5 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar4 + 0xc) = uVar5;
    Weapon::SetLastAttackTimeShared(iVar4,0);
    *(undefined4 *)(iVar4 + 0x114) = 1;
    uVar5 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar4 + 0x118) = uVar5;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)) {
LAB_000b2414:
      iVar7 = func_0x00e899f0();
      *(undefined4 *)(iVar7 + 0x10) = 0x447a0000;
      *(undefined4 *)(iVar7 + 0x14) = 0x457a0000;
      *(undefined4 *)(iVar7 + 0x18) = 0x3dcccccd;
      *(undefined4 *)((int)register0x00000054 + -0x3c) = 0xb2419;
      *(undefined1 **)((int)register0x00000054 + -0x40) =
           (undefined1 *)((int)register0x00000054 + -0x30);
      *(undefined4 *)((int)register0x00000054 + -0x44) = 0x141c964;
      *(int *)((int)register0x00000054 + -0x48) = iVar4;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (*pcRam014249f4)(iVar7);
      return iVar4;
    }
    UserState::UseEnegy(iVar7,*(undefined4 *)(iVar4 + 0xa4),0);
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x108),0,0);
    if (iVar7 == 1) {
      if (*(int *)(iVar4 + 0x108) == 0) goto LAB_000b2414;
      AlphaAnimationScript::StartAnimation(*(int *)(iVar4 + 0x108),0);
    }
    uVar5 = 1;
    unaff_r4 = *(int **)((int)register0x00000054 + -0x38);
    iVar7 = *piVar15;
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((int)register0x00000054 + -0x30);
    *piVar15 = (int)unaff_r6;
    *(int *)((int)register0x00000054 + -0x38) = iVar7;
    *(int **)((int)register0x00000054 + -0x3c) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x30);
    *(int **)((int)register0x00000054 + -0x40) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x44) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x48) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d8;
    if (cRam0141c960 == '\0') {
      uVar6 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
      uVar6 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar6;
      uVar6 = func_0x00e8e864(0x800001d3);
      *(undefined4 *)PTR_DAT_0127d25c = uVar6;
      uVar6 = func_0x00e8f1d0(0x464);
      *(undefined4 *)PTR_DAT_0127d3e0 = uVar6;
      cRam0141c960 = '\x01';
    }
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x74) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x70) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = uVar11;
    *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar11;
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x80) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x78) = uVar11;
    *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x90) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x8c) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x88) = uVar11;
    unaff_r5 = AudioManager::GetInstance(0,0);
    uVar6 = Weapon::get_FireSoundName(iVar4,0);
    if (unaff_r5 != 0) {
      unaff_r4 = (int *)0x0;
      AudioManager::PlaySound(unaff_r5,uVar6,0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
      }
      else {
        _memset((undefined1 *)((int)register0x00000054 + -0x68),0,
                *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      if (*(int *)(iVar4 + 0x20) != 0) {
        unaff_r5 = *(int *)(iVar4 + 0x18);
        unaff_r4 = (int *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((undefined1 *)((int)register0x00000054 + -0xb4),*(int *)(iVar4 + 0x20),0);
        uVar6 = *(undefined4 *)((int)register0x00000054 + -0xb4);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6);
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height(0,0);
        iVar7 = *(int *)(iVar4 + 0x20);
        if (iVar7 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x188) = 1;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((undefined1 *)((int)register0x00000054 + -0xbc),iVar7,0);
          uVar16 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
          *(undefined4 *)((int)register0x00000054 + -200) = 0;
          uVar16 = FloatVectorSub(uVar16,CONCAT44(extraout_s1,
                                                  *(undefined4 *)((int)register0x00000054 + -0xb8)),
                                  2,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xc0) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0;
          UnityEngine.Vector3::_ctor
                    ((undefined1 *)((int)register0x00000054 + -200),uVar6,(int)uVar16,0x42480000);
          if (unaff_r5 != 0) {
            uVar5 = *(undefined4 *)((int)register0x00000054 + -0xc0);
            unaff_r11 = (int *)0x0;
            *(undefined4 *)((int)register0x00000054 + -0x1b0) = uVar5;
            *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((undefined1 *)((int)register0x00000054 + -0xd4),unaff_r5,
                       *(undefined4 *)((int)register0x00000054 + -200),
                       *(undefined4 *)((int)register0x00000054 + -0xc4));
            if (*(int *)(iVar4 + 0x1c) != 0) {
              unaff_r5 = *(int *)((int)register0x00000054 + -0xd4);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0xd0);
              unaff_r4 = *(int **)((int)register0x00000054 + -0xcc);
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0xe0),*(int *)(iVar4 + 0x1c),0);
              *(int **)((int)register0x00000054 + -0x1b0) = unaff_r4;
              *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                   *(undefined4 *)((int)register0x00000054 + -0xe0);
              *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                   *(undefined4 *)((int)register0x00000054 + -0xdc);
              *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                   *(undefined4 *)((int)register0x00000054 + -0xd8);
              *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
              UnityEngine.Vector3::op_Subtraction
                        ((undefined1 *)((int)register0x00000054 + -0xec),0,unaff_r5,unaff_r6);
              *(undefined4 *)((int)register0x00000054 + -0x98) =
                   *(undefined4 *)((int)register0x00000054 + -0xe4);
              *(undefined8 *)((int)register0x00000054 + -0xa0) =
                   *(undefined8 *)((int)register0x00000054 + -0xec);
              UnityEngine.Vector3::get_normalized
                        ((undefined1 *)((int)register0x00000054 + -0xf8),
                         (undefined1 *)((int)register0x00000054 + -0xa0),0);
              iVar7 = *(int *)(iVar4 + 0x1c);
              *(int *)((int)register0x00000054 + -0x184) = iVar4;
              if (iVar7 != 0) {
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0xf8);
                uVar5 = *(undefined4 *)((int)register0x00000054 + -0xf4);
                uVar6 = *(undefined4 *)((int)register0x00000054 + -0xf0);
                UnityEngine.Transform::get_position
                          ((undefined1 *)((int)register0x00000054 + -0x104),iVar7,0);
                *(undefined4 *)((int)register0x00000054 + -0x1b0) = uVar6;
                *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0x3fe66666;
                *(undefined4 *)((int)register0x00000054 + -0x1a8) = 0;
                UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x110),0,uVar12,uVar5);
                *(undefined4 *)((int)register0x00000054 + -0x1b0) =
                     *(undefined4 *)((int)register0x00000054 + -0xfc);
                *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                     *(undefined4 *)((int)register0x00000054 + -0x110);
                *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                     *(undefined4 *)((int)register0x00000054 + -0x10c);
                *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                     *(undefined4 *)((int)register0x00000054 + -0x108);
                *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
                UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x11c),0,
                           *(undefined4 *)((int)register0x00000054 + -0x104),
                           *(undefined4 *)((int)register0x00000054 + -0x100));
                *(undefined4 *)((int)register0x00000054 + -0x1b0) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x1ac) = uVar5;
                *(undefined4 *)((int)register0x00000054 + -0x1a8) = uVar6;
                *(undefined4 *)((int)register0x00000054 + -0x1a4) = 0;
                UnityEngine.Ray::_ctor
                          ((undefined1 *)((int)register0x00000054 + -0x68),
                           *(undefined4 *)((int)register0x00000054 + -0x11c),
                           *(undefined4 *)((int)register0x00000054 + -0x118),
                           *(undefined4 *)((int)register0x00000054 + -0x114));
                puVar1 = PTR_DAT_0127cc1c;
                iVar4 = *(int *)PTR_DAT_0127cc1c;
                uVar6 = *(undefined4 *)((int)register0x00000054 + -0x68);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -100);
                uVar5 = *(undefined4 *)((int)register0x00000054 + -0x5c);
                uVar11 = *(undefined4 *)((int)register0x00000054 + -0x54);
                unaff_r11 = *(int **)((int)register0x00000054 + -0x58);
                *(undefined4 *)((int)register0x00000054 + -0x18c) =
                     *(undefined4 *)((int)register0x00000054 + -0x60);
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar4,0,uVar12);
                  iVar4 = *(int *)puVar1;
                }
                iVar4 = *(int *)(iVar4 + 0x50);
                uVar9 = *(uint *)(iVar4 + 0xc);
                uVar8 = *(uint *)(iVar4 + 0x10);
                uVar10 = *(uint *)(iVar4 + 4);
                uVar14 = *(uint *)(iVar4 + 8);
                uVar13 = *(uint *)(iVar4 + 0x40);
                uVar3 = *(uint *)(iVar4 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0x447a0000;
                *(undefined1 **)((int)register0x00000054 + -0x1a4) =
                     (undefined1 *)((int)register0x00000054 + -0x94);
                unaff_r5 = 1;
                unaff_r4 = (int *)(1 << (uVar9 & 0x1f) | 1 << (uVar10 & 0x1f));
                unaff_r6 = (undefined *)((uint)unaff_r4 | 1 << (uVar8 & 0x1f));
                *(undefined4 *)((int)register0x00000054 + -0x1a8) = uVar11;
                *(undefined4 *)((int)register0x00000054 + -0x1b0) = uVar5;
                *(int **)((int)register0x00000054 + -0x1ac) = unaff_r11;
                *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
                *(uint *)((int)register0x00000054 + -0x19c) =
                     1 << (uVar3 & 0x1f) | 1 << (uVar14 & 0x1f) | (uint)unaff_r6 |
                     1 << (uVar13 & 0x1f);
                iVar4 = UnityEngine.Physics::Raycast
                                  (0,uVar6,uVar12,*(undefined4 *)((int)register0x00000054 + -0x18c))
                ;
                if (iVar4 == 1) {
                  UnityEngine.RaycastHit::get_point
                            ((undefined1 *)((int)register0x00000054 + -0x128),
                             (undefined1 *)((int)register0x00000054 + -0x94),0);
                  uVar16 = *(undefined8 *)((int)register0x00000054 + -0x128);
                  uVar6 = *(undefined4 *)((int)register0x00000054 + -0x120);
                  iVar4 = *(int *)((int)register0x00000054 + -0x184);
                }
                else {
                  iVar4 = *(int *)((int)register0x00000054 + -0x184);
                  iVar7 = *(int *)(iVar4 + 0x1c);
                  if (iVar7 == 0) goto LAB_000b22ca;
                  *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0x447a0000;
                  *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0;
                  UnityEngine.Transform::TransformPoint
                            ((undefined1 *)((int)register0x00000054 + -0x134),iVar7,0,0);
                  uVar6 = *(undefined4 *)((int)register0x00000054 + -300);
                  uVar16 = *(undefined8 *)((int)register0x00000054 + -0x134);
                }
                *(undefined4 *)(iVar4 + 0x4c) = uVar6;
                *(undefined8 *)(iVar4 + 0x44) = uVar16;
                unaff_r4 = (int *)(iVar4 + 0x24);
                iVar7 = *unaff_r4;
                if (iVar7 != 0) {
                  *(int *)((int)register0x00000054 + -0x194) = iVar4 + 0x44;
                  uVar12 = *(undefined4 *)(iVar4 + 0x44);
                  uVar6 = *(undefined4 *)(iVar4 + 0x48);
                  uVar5 = *(undefined4 *)(iVar4 + 0x4c);
                  UnityEngine.Transform::get_position
                            ((undefined1 *)((int)register0x00000054 + -0x140),iVar7,0);
                  *(undefined4 *)((int)register0x00000054 + -0x1b0) = uVar5;
                  *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                       *(undefined4 *)((int)register0x00000054 + -0x140);
                  *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                       *(undefined4 *)((int)register0x00000054 + -0x13c);
                  *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                       *(undefined4 *)((int)register0x00000054 + -0x138);
                  *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
                  UnityEngine.Vector3::op_Subtraction
                            ((undefined1 *)((int)register0x00000054 + -0x14c),0,uVar12,uVar6);
                  *(undefined4 *)((int)register0x00000054 + -0xa4) =
                       *(undefined4 *)((int)register0x00000054 + -0x144);
                  *(undefined8 *)((int)register0x00000054 + -0xac) =
                       *(undefined8 *)((int)register0x00000054 + -0x14c);
                  UnityEngine.Vector3::get_normalized
                            ((undefined1 *)((int)register0x00000054 + -0x158),
                             (undefined1 *)((int)register0x00000054 + -0xac),0);
                  *(undefined4 *)((int)register0x00000054 + -0x184) =
                       *(undefined4 *)((int)register0x00000054 + -0x150);
                  unaff_r5 = *(int *)((int)register0x00000054 + -0x158);
                  unaff_r6 = *(undefined **)((int)register0x00000054 + -0x154);
                  piVar15 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3e0,0);
                  unaff_r11 = (int *)0x0;
                  if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
                    unaff_r11 = piVar15;
                  }
                  if (*(int *)((int)register0x00000054 + -0x188) == 3) {
                    piVar15 = (int *)(iVar4 + 0x110);
                  }
                  else {
                    piVar15 = unaff_r4;
                    if (*(int *)((int)register0x00000054 + -0x188) == 2) {
                      piVar15 = (int *)(iVar4 + 0x10c);
                    }
                  }
                  iVar7 = *piVar15;
                  *(int **)((int)register0x00000054 + -400) = unaff_r4;
                  if (iVar7 != 0) {
                    uVar5 = 0;
                    UnityEngine.Transform::get_position
                              ((undefined1 *)((int)register0x00000054 + -0x164),iVar7,0);
                    *(undefined4 *)((int)register0x00000054 + -0x1b0) =
                         *(undefined4 *)((int)register0x00000054 + -0x184);
                    *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0;
                    *(int *)((int)register0x00000054 + -0x188) = unaff_r5;
                    *(undefined **)((int)register0x00000054 + -0x18c) = unaff_r6;
                    UnityEngine.Quaternion::LookRotation
                              ((undefined1 *)((int)register0x00000054 + -0x174),0,unaff_r5,unaff_r6)
                    ;
                    unaff_r6 = *(undefined **)((int)register0x00000054 + -0x16c);
                    unaff_r4 = *(int **)((int)register0x00000054 + -0x168);
                    unaff_r5 = *(int *)((int)register0x00000054 + -0x15c);
                    *(int *)((int)register0x00000054 + -0x1b0) = unaff_r5;
                    *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                         *(undefined4 *)((int)register0x00000054 + -0x174);
                    *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                         *(undefined4 *)((int)register0x00000054 + -0x170);
                    *(undefined **)((int)register0x00000054 + -0x1a4) = unaff_r6;
                    *(int **)((int)register0x00000054 + -0x1a0) = unaff_r4;
                    *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
                    piVar15 = (int *)UnityEngine.Object::Instantiate
                                               (0,unaff_r11,
                                                *(undefined4 *)((int)register0x00000054 + -0x164),
                                                *(undefined4 *)((int)register0x00000054 + -0x160));
                    if (((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) &&
                       (piVar15 != (int *)0x0)) {
                      unaff_r5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (piVar15,*(undefined4 *)PTR_DAT_0127d25c);
                      unaff_r4 = *(int **)((int)register0x00000054 + -400);
                      if (unaff_r5 != 0) {
                        *(undefined4 *)(unaff_r5 + 0x48) =
                             *(undefined4 *)((int)register0x00000054 + -0x188);
                        *(undefined4 *)(unaff_r5 + 0x4c) =
                             *(undefined4 *)((int)register0x00000054 + -0x18c);
                        *(undefined4 *)(unaff_r5 + 0x50) =
                             *(undefined4 *)((int)register0x00000054 + -0x184);
                        *(undefined4 *)(unaff_r5 + 0x5c) = *(undefined4 *)(iVar4 + 0x104);
                        *(undefined4 *)(unaff_r5 + 0x58) = *(undefined4 *)(iVar4 + 0x60);
                        *(undefined4 *)(unaff_r5 + 0x54) = *(undefined4 *)(iVar4 + 0x58);
                        *(undefined4 *)(unaff_r5 + 0x6c) = 0x41000000;
                        unaff_r6 = PTR_DAT_0127cb14;
                        uVar16 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x80)),0,
                                           0,3,0x20);
                        *(int *)(unaff_r5 + 0x70) = (int)uVar16;
                        *(undefined4 *)(unaff_r5 + 0x44) = 0xe;
                        uVar16 = **(undefined8 **)((int)register0x00000054 + -0x194);
                        *(undefined4 *)(unaff_r5 + 0x2c) =
                             *(undefined4 *)(*(undefined8 **)((int)register0x00000054 + -0x194) + 1)
                        ;
                        *(undefined8 *)(unaff_r5 + 0x24) = uVar16;
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar7 = GameApp::GetInstance(0,0);
                        if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
                          uVar2 = UserState::GetWeaponBagIndex(iVar7,iVar4,0);
                          *(undefined1 *)(unaff_r5 + 0x75) = uVar2;
                          *(int *)(unaff_r5 + 0xc4) = iVar4;
                          iVar7 = GameApp::GetInstance(0,0);
                          if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
                            iVar7 = GameMode::IsMultiPlayer(iVar7,0);
                            if (iVar7 != 1) {
                              return iVar7;
                            }
                            if (*unaff_r4 != 0) {
                              unaff_r5 = 0;
                              UnityEngine.Transform::get_position
                                        ((undefined1 *)((int)register0x00000054 + -0x180),*unaff_r4,
                                         0);
                              unaff_r4 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              *(undefined4 *)((int)register0x00000054 + -0x1b0) =
                                   *(undefined4 *)((int)register0x00000054 + -0x178);
                              *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                                   *(undefined4 *)((int)register0x00000054 + -0x188);
                              *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                                   *(undefined4 *)((int)register0x00000054 + -0x18c);
                              *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                                   *(undefined4 *)((int)register0x00000054 + -0x184);
                              *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
                              PlayerFireRocketRequest::_ctor
                                        (unaff_r4,0xe,
                                         *(undefined4 *)((int)register0x00000054 + -0x180),
                                         *(undefined4 *)((int)register0x00000054 + -0x17c));
                              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar7 = GameApp::GetInstance(0,0);
                              if ((iVar7 != 0) &&
                                 (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                                iVar4 = NetworkManager::SendRequest(iVar7,unaff_r4,0);
                                return iVar4;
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
LAB_000b22ca:
    unaff_lr = 0xb22cf;
    param_1 = func_0x00e899f0();
    unaff_r8 = iVar4;
    unaff_r10 = uVar5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1b0);
  } while( true );
}



// float AutoRocketLauncher__GetDamageAfterBoothByArmor (AutoRocketLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xae31c

int AutoRocketLauncher::GetDamageAfterBoothByArmor(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  int *piVar10;
  int unaff_r5;
  uint uVar11;
  undefined *unaff_r6;
  int *unaff_r7;
  undefined4 uVar12;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 uVar13;
  int *unaff_r11;
  uint uVar14;
  uint uVar15;
  undefined4 unaff_lr;
  int *piVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar17;
  
  uVar17 = CONCAT44(param_2,param_1);
  do {
    iVar6 = (int)((ulonglong)uVar17 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r4;
    *(undefined8 *)((int)register0x00000054 + -0x14) = unaff_d8;
    uVar4 = Weapon::GetDamageAfterBoothByArmor((int)uVar17,iVar6,0);
    if (iVar6 != 0) {
      uVar5 = PlayerSkill::GetSkill(iVar6,0xf,0);
      uVar17 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
      uVar17 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar17,2,0x20);
      return (int)uVar17;
    }
    iVar6 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xb235b;
    *(undefined4 **)((int)register0x00000054 + -0x1c) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    piVar16 = (int *)((int)register0x00000054 + -0x20);
    *piVar16 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x24) = 0;
    if (cRam0141c964 == '\0') {
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      cRam0141c964 = '\x01';
    }
    uVar4 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar6 + 0xc) = uVar4;
    Weapon::SetLastAttackTimeShared(iVar6,0);
    *(undefined4 *)(iVar6 + 0x114) = 1;
    uVar4 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar6 + 0x118) = uVar4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)) {
LAB_000b2414:
      iVar7 = func_0x00e899f0();
      *(undefined4 *)(iVar7 + 0x10) = 0x447a0000;
      *(undefined4 *)(iVar7 + 0x14) = 0x457a0000;
      *(undefined4 *)(iVar7 + 0x18) = 0x3dcccccd;
      *(undefined4 *)((int)register0x00000054 + -0x28) = 0xb2419;
      *(undefined1 **)((int)register0x00000054 + -0x2c) =
           (undefined1 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141c964;
      *(int *)((int)register0x00000054 + -0x34) = iVar6;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar6 = (*pcRam014249f4)(iVar7);
      return iVar6;
    }
    UserState::UseEnegy(iVar7,*(undefined4 *)(iVar6 + 0xa4),0);
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x108),0,0);
    if (iVar7 == 1) {
      if (*(int *)(iVar6 + 0x108) == 0) goto LAB_000b2414;
      AlphaAnimationScript::StartAnimation(*(int *)(iVar6 + 0x108),0);
    }
    uVar4 = 1;
    piVar10 = *(int **)((int)register0x00000054 + -0x24);
    iVar7 = *piVar16;
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -0x1c) =
         *(undefined4 *)((int)register0x00000054 + -0x1c);
    *piVar16 = (int)unaff_r6;
    *(int *)((int)register0x00000054 + -0x24) = iVar7;
    *(int **)((int)register0x00000054 + -0x28) = piVar10;
    *(int **)((int)register0x00000054 + -0x2c) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x34) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x3c) = unaff_d8;
    if (cRam0141c960 == '\0') {
      uVar5 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar5;
      uVar5 = func_0x00e8e864(0x800001d3);
      *(undefined4 *)PTR_DAT_0127d25c = uVar5;
      uVar5 = func_0x00e8f1d0(0x464);
      *(undefined4 *)PTR_DAT_0127d3e0 = uVar5;
      cRam0141c960 = '\x01';
    }
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -100) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x68) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x88) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x8c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x80) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x78) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x74) = uVar12;
    unaff_r5 = AudioManager::GetInstance(0,0);
    uVar5 = Weapon::get_FireSoundName(iVar6,0);
    if (unaff_r5 != 0) {
      piVar10 = (int *)0x0;
      AudioManager::PlaySound(unaff_r5,uVar5,0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
      }
      else {
        _memset((undefined1 *)((int)register0x00000054 + -0x54),0,
                *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      if (*(int *)(iVar6 + 0x20) != 0) {
        unaff_r5 = *(int *)(iVar6 + 0x18);
        piVar10 = (int *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((undefined1 *)((int)register0x00000054 + -0xa0),*(int *)(iVar6 + 0x20),0);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0xa0);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5);
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height(0,0);
        iVar7 = *(int *)(iVar6 + 0x20);
        if (iVar7 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x174) = 1;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((undefined1 *)((int)register0x00000054 + -0xa8),iVar7,0);
          uVar17 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xb0) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
          uVar17 = FloatVectorSub(uVar17,CONCAT44(extraout_s1,
                                                  *(undefined4 *)((int)register0x00000054 + -0xa4)),
                                  2,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
          UnityEngine.Vector3::_ctor
                    ((undefined1 *)((int)register0x00000054 + -0xb4),uVar5,(int)uVar17,0x42480000);
          if (unaff_r5 != 0) {
            uVar4 = *(undefined4 *)((int)register0x00000054 + -0xac);
            unaff_r11 = (int *)0x0;
            *(undefined4 *)((int)register0x00000054 + -0x19c) = uVar4;
            *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((undefined1 *)((int)register0x00000054 + -0xc0),unaff_r5,
                       *(undefined4 *)((int)register0x00000054 + -0xb4),
                       *(undefined4 *)((int)register0x00000054 + -0xb0));
            if (*(int *)(iVar6 + 0x1c) != 0) {
              unaff_r5 = *(int *)((int)register0x00000054 + -0xc0);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0xbc);
              piVar10 = *(int **)((int)register0x00000054 + -0xb8);
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0xcc),*(int *)(iVar6 + 0x1c),0);
              *(int **)((int)register0x00000054 + -0x19c) = piVar10;
              *(undefined4 *)((int)register0x00000054 + -0x198) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              *(undefined4 *)((int)register0x00000054 + -0x194) =
                   *(undefined4 *)((int)register0x00000054 + -200);
              *(undefined4 *)((int)register0x00000054 + -400) =
                   *(undefined4 *)((int)register0x00000054 + -0xc4);
              *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
              UnityEngine.Vector3::op_Subtraction
                        ((undefined1 *)((int)register0x00000054 + -0xd8),0,unaff_r5,unaff_r6);
              *(undefined4 *)((int)register0x00000054 + -0x84) =
                   *(undefined4 *)((int)register0x00000054 + -0xd0);
              *(undefined8 *)((int)register0x00000054 + -0x8c) =
                   *(undefined8 *)((int)register0x00000054 + -0xd8);
              UnityEngine.Vector3::get_normalized
                        ((undefined1 *)((int)register0x00000054 + -0xe4),
                         (undefined1 *)((int)register0x00000054 + -0x8c),0);
              iVar7 = *(int *)(iVar6 + 0x1c);
              *(int *)((int)register0x00000054 + -0x170) = iVar6;
              if (iVar7 != 0) {
                uVar13 = *(undefined4 *)((int)register0x00000054 + -0xe4);
                uVar4 = *(undefined4 *)((int)register0x00000054 + -0xe0);
                uVar5 = *(undefined4 *)((int)register0x00000054 + -0xdc);
                UnityEngine.Transform::get_position
                          ((undefined1 *)((int)register0x00000054 + -0xf0),iVar7,0);
                *(undefined4 *)((int)register0x00000054 + -0x19c) = uVar5;
                *(undefined4 *)((int)register0x00000054 + -0x198) = 0x3fe66666;
                *(undefined4 *)((int)register0x00000054 + -0x194) = 0;
                UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0xfc),0,uVar13,uVar4);
                *(undefined4 *)((int)register0x00000054 + -0x19c) =
                     *(undefined4 *)((int)register0x00000054 + -0xe8);
                *(undefined4 *)((int)register0x00000054 + -0x198) =
                     *(undefined4 *)((int)register0x00000054 + -0xfc);
                *(undefined4 *)((int)register0x00000054 + -0x194) =
                     *(undefined4 *)((int)register0x00000054 + -0xf8);
                *(undefined4 *)((int)register0x00000054 + -400) =
                     *(undefined4 *)((int)register0x00000054 + -0xf4);
                *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
                UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x108),0,
                           *(undefined4 *)((int)register0x00000054 + -0xf0),
                           *(undefined4 *)((int)register0x00000054 + -0xec));
                *(undefined4 *)((int)register0x00000054 + -0x19c) = uVar13;
                *(undefined4 *)((int)register0x00000054 + -0x198) = uVar4;
                *(undefined4 *)((int)register0x00000054 + -0x194) = uVar5;
                *(undefined4 *)((int)register0x00000054 + -400) = 0;
                UnityEngine.Ray::_ctor
                          ((undefined1 *)((int)register0x00000054 + -0x54),
                           *(undefined4 *)((int)register0x00000054 + -0x108),
                           *(undefined4 *)((int)register0x00000054 + -0x104),
                           *(undefined4 *)((int)register0x00000054 + -0x100));
                puVar1 = PTR_DAT_0127cc1c;
                iVar6 = *(int *)PTR_DAT_0127cc1c;
                uVar5 = *(undefined4 *)((int)register0x00000054 + -0x54);
                uVar13 = *(undefined4 *)((int)register0x00000054 + -0x50);
                uVar4 = *(undefined4 *)((int)register0x00000054 + -0x48);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0x40);
                unaff_r11 = *(int **)((int)register0x00000054 + -0x44);
                *(undefined4 *)((int)register0x00000054 + -0x178) =
                     *(undefined4 *)((int)register0x00000054 + -0x4c);
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar6,0,uVar13);
                  iVar6 = *(int *)puVar1;
                }
                iVar6 = *(int *)(iVar6 + 0x50);
                uVar9 = *(uint *)(iVar6 + 0xc);
                uVar8 = *(uint *)(iVar6 + 0x10);
                uVar11 = *(uint *)(iVar6 + 4);
                uVar15 = *(uint *)(iVar6 + 8);
                uVar14 = *(uint *)(iVar6 + 0x40);
                uVar3 = *(uint *)(iVar6 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x18c) = 0x447a0000;
                *(undefined1 **)((int)register0x00000054 + -400) =
                     (undefined1 *)((int)register0x00000054 + -0x80);
                unaff_r5 = 1;
                piVar10 = (int *)(1 << (uVar9 & 0x1f) | 1 << (uVar11 & 0x1f));
                unaff_r6 = (undefined *)((uint)piVar10 | 1 << (uVar8 & 0x1f));
                *(undefined4 *)((int)register0x00000054 + -0x194) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x19c) = uVar4;
                *(int **)((int)register0x00000054 + -0x198) = unaff_r11;
                *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                *(uint *)((int)register0x00000054 + -0x188) =
                     1 << (uVar3 & 0x1f) | 1 << (uVar15 & 0x1f) | (uint)unaff_r6 |
                     1 << (uVar14 & 0x1f);
                iVar6 = UnityEngine.Physics::Raycast
                                  (0,uVar5,uVar13,*(undefined4 *)((int)register0x00000054 + -0x178))
                ;
                if (iVar6 == 1) {
                  UnityEngine.RaycastHit::get_point
                            ((undefined1 *)((int)register0x00000054 + -0x114),
                             (undefined1 *)((int)register0x00000054 + -0x80),0);
                  uVar17 = *(undefined8 *)((int)register0x00000054 + -0x114);
                  uVar5 = *(undefined4 *)((int)register0x00000054 + -0x10c);
                  iVar6 = *(int *)((int)register0x00000054 + -0x170);
                }
                else {
                  iVar6 = *(int *)((int)register0x00000054 + -0x170);
                  iVar7 = *(int *)(iVar6 + 0x1c);
                  if (iVar7 == 0) goto LAB_000b22ca;
                  *(undefined4 *)((int)register0x00000054 + -0x19c) = 0x447a0000;
                  *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
                  UnityEngine.Transform::TransformPoint
                            ((undefined1 *)((int)register0x00000054 + -0x120),iVar7,0,0);
                  uVar5 = *(undefined4 *)((int)register0x00000054 + -0x118);
                  uVar17 = *(undefined8 *)((int)register0x00000054 + -0x120);
                }
                *(undefined4 *)(iVar6 + 0x4c) = uVar5;
                *(undefined8 *)(iVar6 + 0x44) = uVar17;
                piVar10 = (int *)(iVar6 + 0x24);
                iVar7 = *piVar10;
                if (iVar7 != 0) {
                  *(int *)((int)register0x00000054 + -0x180) = iVar6 + 0x44;
                  uVar13 = *(undefined4 *)(iVar6 + 0x44);
                  uVar5 = *(undefined4 *)(iVar6 + 0x48);
                  uVar4 = *(undefined4 *)(iVar6 + 0x4c);
                  UnityEngine.Transform::get_position
                            ((undefined1 *)((int)register0x00000054 + -300),iVar7,0);
                  *(undefined4 *)((int)register0x00000054 + -0x19c) = uVar4;
                  *(undefined4 *)((int)register0x00000054 + -0x198) =
                       *(undefined4 *)((int)register0x00000054 + -300);
                  *(undefined4 *)((int)register0x00000054 + -0x194) =
                       *(undefined4 *)((int)register0x00000054 + -0x128);
                  *(undefined4 *)((int)register0x00000054 + -400) =
                       *(undefined4 *)((int)register0x00000054 + -0x124);
                  *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
                  UnityEngine.Vector3::op_Subtraction
                            ((undefined1 *)((int)register0x00000054 + -0x138),0,uVar13,uVar5);
                  *(undefined4 *)((int)register0x00000054 + -0x90) =
                       *(undefined4 *)((int)register0x00000054 + -0x130);
                  *(undefined8 *)((int)register0x00000054 + -0x98) =
                       *(undefined8 *)((int)register0x00000054 + -0x138);
                  UnityEngine.Vector3::get_normalized
                            ((undefined1 *)((int)register0x00000054 + -0x144),
                             (undefined1 *)((int)register0x00000054 + -0x98),0);
                  *(undefined4 *)((int)register0x00000054 + -0x170) =
                       *(undefined4 *)((int)register0x00000054 + -0x13c);
                  unaff_r5 = *(int *)((int)register0x00000054 + -0x144);
                  unaff_r6 = *(undefined **)((int)register0x00000054 + -0x140);
                  piVar16 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3e0,0);
                  unaff_r11 = (int *)0x0;
                  if ((piVar16 != (int *)0x0) && (*piVar16 == *(int *)PTR_DAT_0127c750)) {
                    unaff_r11 = piVar16;
                  }
                  if (*(int *)((int)register0x00000054 + -0x174) == 3) {
                    piVar16 = (int *)(iVar6 + 0x110);
                  }
                  else {
                    piVar16 = piVar10;
                    if (*(int *)((int)register0x00000054 + -0x174) == 2) {
                      piVar16 = (int *)(iVar6 + 0x10c);
                    }
                  }
                  iVar7 = *piVar16;
                  *(int **)((int)register0x00000054 + -0x17c) = piVar10;
                  if (iVar7 != 0) {
                    uVar4 = 0;
                    UnityEngine.Transform::get_position
                              ((undefined1 *)((int)register0x00000054 + -0x150),iVar7,0);
                    *(undefined4 *)((int)register0x00000054 + -0x19c) =
                         *(undefined4 *)((int)register0x00000054 + -0x170);
                    *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
                    *(int *)((int)register0x00000054 + -0x174) = unaff_r5;
                    *(undefined **)((int)register0x00000054 + -0x178) = unaff_r6;
                    UnityEngine.Quaternion::LookRotation
                              ((undefined1 *)((int)register0x00000054 + -0x160),0,unaff_r5,unaff_r6)
                    ;
                    unaff_r6 = *(undefined **)((int)register0x00000054 + -0x158);
                    piVar10 = *(int **)((int)register0x00000054 + -0x154);
                    unaff_r5 = *(int *)((int)register0x00000054 + -0x148);
                    *(int *)((int)register0x00000054 + -0x19c) = unaff_r5;
                    *(undefined4 *)((int)register0x00000054 + -0x198) =
                         *(undefined4 *)((int)register0x00000054 + -0x160);
                    *(undefined4 *)((int)register0x00000054 + -0x194) =
                         *(undefined4 *)((int)register0x00000054 + -0x15c);
                    *(undefined **)((int)register0x00000054 + -400) = unaff_r6;
                    *(int **)((int)register0x00000054 + -0x18c) = piVar10;
                    *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
                    piVar16 = (int *)UnityEngine.Object::Instantiate
                                               (0,unaff_r11,
                                                *(undefined4 *)((int)register0x00000054 + -0x150),
                                                *(undefined4 *)((int)register0x00000054 + -0x14c));
                    if (((piVar16 != (int *)0x0) && (*piVar16 == *(int *)PTR_DAT_0127c750)) &&
                       (piVar16 != (int *)0x0)) {
                      unaff_r5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (piVar16,*(undefined4 *)PTR_DAT_0127d25c);
                      piVar10 = *(int **)((int)register0x00000054 + -0x17c);
                      if (unaff_r5 != 0) {
                        *(undefined4 *)(unaff_r5 + 0x48) =
                             *(undefined4 *)((int)register0x00000054 + -0x174);
                        *(undefined4 *)(unaff_r5 + 0x4c) =
                             *(undefined4 *)((int)register0x00000054 + -0x178);
                        *(undefined4 *)(unaff_r5 + 0x50) =
                             *(undefined4 *)((int)register0x00000054 + -0x170);
                        *(undefined4 *)(unaff_r5 + 0x5c) = *(undefined4 *)(iVar6 + 0x104);
                        *(undefined4 *)(unaff_r5 + 0x58) = *(undefined4 *)(iVar6 + 0x60);
                        *(undefined4 *)(unaff_r5 + 0x54) = *(undefined4 *)(iVar6 + 0x58);
                        *(undefined4 *)(unaff_r5 + 0x6c) = 0x41000000;
                        unaff_r6 = PTR_DAT_0127cb14;
                        uVar17 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x80)),0,
                                           0,3,0x20);
                        *(int *)(unaff_r5 + 0x70) = (int)uVar17;
                        *(undefined4 *)(unaff_r5 + 0x44) = 0xe;
                        uVar17 = **(undefined8 **)((int)register0x00000054 + -0x180);
                        *(undefined4 *)(unaff_r5 + 0x2c) =
                             *(undefined4 *)(*(undefined8 **)((int)register0x00000054 + -0x180) + 1)
                        ;
                        *(undefined8 *)(unaff_r5 + 0x24) = uVar17;
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar7 = GameApp::GetInstance(0,0);
                        if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
                          uVar2 = UserState::GetWeaponBagIndex(iVar7,iVar6,0);
                          *(undefined1 *)(unaff_r5 + 0x75) = uVar2;
                          *(int *)(unaff_r5 + 0xc4) = iVar6;
                          iVar7 = GameApp::GetInstance(0,0);
                          if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
                            iVar7 = GameMode::IsMultiPlayer(iVar7,0);
                            if (iVar7 != 1) {
                              return iVar7;
                            }
                            if (*piVar10 != 0) {
                              unaff_r5 = 0;
                              UnityEngine.Transform::get_position
                                        ((undefined1 *)((int)register0x00000054 + -0x16c),*piVar10,0
                                        );
                              piVar10 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              *(undefined4 *)((int)register0x00000054 + -0x19c) =
                                   *(undefined4 *)((int)register0x00000054 + -0x164);
                              *(undefined4 *)((int)register0x00000054 + -0x198) =
                                   *(undefined4 *)((int)register0x00000054 + -0x174);
                              *(undefined4 *)((int)register0x00000054 + -0x194) =
                                   *(undefined4 *)((int)register0x00000054 + -0x178);
                              *(undefined4 *)((int)register0x00000054 + -400) =
                                   *(undefined4 *)((int)register0x00000054 + -0x170);
                              *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
                              PlayerFireRocketRequest::_ctor
                                        (piVar10,0xe,
                                         *(undefined4 *)((int)register0x00000054 + -0x16c),
                                         *(undefined4 *)((int)register0x00000054 + -0x168));
                              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar7 = GameApp::GetInstance(0,0);
                              if ((iVar7 != 0) &&
                                 (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                                iVar6 = NetworkManager::SendRequest(iVar7,piVar10,0);
                                return iVar6;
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
LAB_000b22ca:
    unaff_r4 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xb22cf;
    unaff_r7 = (int *)((int)register0x00000054 + -0x1a4);
    *unaff_r7 = (int)((int)register0x00000054 + -0x1c);
    *(int **)((int)register0x00000054 + -0x1a8) = piVar10;
    *(undefined8 *)((int)register0x00000054 + -0x1b0) = unaff_d8;
    Weapon::DamageBoothByArmor(unaff_r4,0);
    if (*(int *)(unaff_r4 + 0x40) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(unaff_r4 + 0x80));
      iVar7 = Player::GetSkills(*(int *)(unaff_r4 + 0x40),0);
      if (iVar7 != 0) {
        iVar6 = PlayerSkill::GetSkill(iVar7,0xf,0);
        uVar17 = FloatVectorAdd(CONCAT44(iVar6,iVar6),0x3f8000003f800000,2);
        uVar17 = FloatVectorMult(unaff_d8,uVar17,2,0x20);
        *(int *)(unaff_r4 + 0x80) = (int)uVar17;
        return iVar6;
      }
    }
    unaff_lr = 0xb231b;
    uVar17 = func_0x00e899f0();
    unaff_r8 = iVar6;
    unaff_r10 = uVar4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1b0);
  } while( true );
}



// void AutoRocketLauncher__Attack (AutoRocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xae35c

int AutoRocketLauncher::Attack(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  int *piVar10;
  int unaff_r5;
  uint uVar11;
  undefined *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar12;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 uVar13;
  int *unaff_r11;
  uint uVar14;
  uint uVar15;
  undefined4 unaff_lr;
  int *piVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar17;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    piVar16 = (int *)((int)register0x00000054 + -0xc);
    *piVar16 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141c964 == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      cRam0141c964 = '\x01';
    }
    uVar6 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0xc) = uVar6;
    Weapon::SetLastAttackTimeShared(param_1,0);
    *(undefined4 *)(param_1 + 0x114) = 1;
    uVar6 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x118) = uVar6;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)) {
LAB_000b2414:
      iVar7 = func_0x00e899f0();
      *(undefined4 *)(iVar7 + 0x10) = 0x447a0000;
      *(undefined4 *)(iVar7 + 0x14) = 0x457a0000;
      *(undefined4 *)(iVar7 + 0x18) = 0x3dcccccd;
      *(undefined4 *)((int)register0x00000054 + -0x14) = 0xb2419;
      *(undefined1 **)((int)register0x00000054 + -0x18) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x141c964;
      *(int *)((int)register0x00000054 + -0x20) = param_1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar7 = (*pcRam014249f4)(iVar7);
      return iVar7;
    }
    UserState::UseEnegy(iVar7,*(undefined4 *)(param_1 + 0xa4),0);
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x108),0,0);
    if (iVar7 == 1) {
      if (*(int *)(param_1 + 0x108) == 0) goto LAB_000b2414;
      AlphaAnimationScript::StartAnimation(*(int *)(param_1 + 0x108),0);
    }
    uVar6 = 1;
    piVar10 = *(int **)((int)register0x00000054 + -0x10);
    iVar7 = *piVar16;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *piVar16 = (int)unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = iVar7;
    *(int **)((int)register0x00000054 + -0x14) = piVar10;
    *(int **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    if (cRam0141c960 == '\0') {
      uVar3 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar3;
      uVar3 = func_0x00e8e864(0x800001d3);
      *(undefined4 *)PTR_DAT_0127d25c = uVar3;
      uVar3 = func_0x00e8f1d0(0x464);
      *(undefined4 *)PTR_DAT_0127d3e0 = uVar3;
      cRam0141c960 = '\x01';
    }
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -0x38) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x80) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x68) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar12;
    unaff_r5 = AudioManager::GetInstance(0,0);
    uVar3 = Weapon::get_FireSoundName(param_1,0);
    unaff_r8 = param_1;
    if (unaff_r5 != 0) {
      piVar10 = (int *)0x0;
      AudioManager::PlaySound(unaff_r5,uVar3,0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
      }
      else {
        _memset((undefined1 *)((int)register0x00000054 + -0x40),0,
                *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        unaff_r5 = *(int *)(param_1 + 0x18);
        piVar10 = (int *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((undefined1 *)((int)register0x00000054 + -0x8c),*(int *)(param_1 + 0x20),0);
        uVar3 = *(undefined4 *)((int)register0x00000054 + -0x8c);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3);
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height(0,0);
        iVar7 = *(int *)(param_1 + 0x20);
        if (iVar7 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x160) = 1;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((undefined1 *)((int)register0x00000054 + -0x94),iVar7,0);
          uVar17 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
          uVar17 = FloatVectorSub(uVar17,CONCAT44(extraout_s1,
                                                  *(undefined4 *)((int)register0x00000054 + -0x90)),
                                  2,0x20);
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
          UnityEngine.Vector3::_ctor
                    ((undefined1 *)((int)register0x00000054 + -0xa0),uVar3,(int)uVar17,0x42480000);
          if (unaff_r5 != 0) {
            uVar6 = *(undefined4 *)((int)register0x00000054 + -0x98);
            unaff_r11 = (int *)0x0;
            *(undefined4 *)((int)register0x00000054 + -0x188) = uVar6;
            *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((undefined1 *)((int)register0x00000054 + -0xac),unaff_r5,
                       *(undefined4 *)((int)register0x00000054 + -0xa0),
                       *(undefined4 *)((int)register0x00000054 + -0x9c));
            if (*(int *)(param_1 + 0x1c) != 0) {
              unaff_r5 = *(int *)((int)register0x00000054 + -0xac);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0xa8);
              piVar10 = *(int **)((int)register0x00000054 + -0xa4);
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0xb8),*(int *)(param_1 + 0x1c),0)
              ;
              *(int **)((int)register0x00000054 + -0x188) = piVar10;
              *(undefined4 *)((int)register0x00000054 + -0x184) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x180) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x17c) =
                   *(undefined4 *)((int)register0x00000054 + -0xb0);
              *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
              UnityEngine.Vector3::op_Subtraction
                        ((undefined1 *)((int)register0x00000054 + -0xc4),0,unaff_r5,unaff_r6);
              *(undefined4 *)((int)register0x00000054 + -0x70) =
                   *(undefined4 *)((int)register0x00000054 + -0xbc);
              *(undefined8 *)((int)register0x00000054 + -0x78) =
                   *(undefined8 *)((int)register0x00000054 + -0xc4);
              UnityEngine.Vector3::get_normalized
                        ((undefined1 *)((int)register0x00000054 + -0xd0),
                         (undefined1 *)((int)register0x00000054 + -0x78),0);
              iVar7 = *(int *)(param_1 + 0x1c);
              *(int *)((int)register0x00000054 + -0x15c) = param_1;
              if (iVar7 != 0) {
                uVar13 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                uVar6 = *(undefined4 *)((int)register0x00000054 + -0xcc);
                uVar3 = *(undefined4 *)((int)register0x00000054 + -200);
                UnityEngine.Transform::get_position
                          ((undefined1 *)((int)register0x00000054 + -0xdc),iVar7,0);
                *(undefined4 *)((int)register0x00000054 + -0x188) = uVar3;
                *(undefined4 *)((int)register0x00000054 + -0x184) = 0x3fe66666;
                *(undefined4 *)((int)register0x00000054 + -0x180) = 0;
                UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0xe8),0,uVar13,uVar6);
                *(undefined4 *)((int)register0x00000054 + -0x188) =
                     *(undefined4 *)((int)register0x00000054 + -0xd4);
                *(undefined4 *)((int)register0x00000054 + -0x184) =
                     *(undefined4 *)((int)register0x00000054 + -0xe8);
                *(undefined4 *)((int)register0x00000054 + -0x180) =
                     *(undefined4 *)((int)register0x00000054 + -0xe4);
                *(undefined4 *)((int)register0x00000054 + -0x17c) =
                     *(undefined4 *)((int)register0x00000054 + -0xe0);
                *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0xf4),0,
                           *(undefined4 *)((int)register0x00000054 + -0xdc),
                           *(undefined4 *)((int)register0x00000054 + -0xd8));
                *(undefined4 *)((int)register0x00000054 + -0x188) = uVar13;
                *(undefined4 *)((int)register0x00000054 + -0x184) = uVar6;
                *(undefined4 *)((int)register0x00000054 + -0x180) = uVar3;
                *(undefined4 *)((int)register0x00000054 + -0x17c) = 0;
                UnityEngine.Ray::_ctor
                          ((undefined1 *)((int)register0x00000054 + -0x40),
                           *(undefined4 *)((int)register0x00000054 + -0xf4),
                           *(undefined4 *)((int)register0x00000054 + -0xf0),
                           *(undefined4 *)((int)register0x00000054 + -0xec));
                puVar1 = PTR_DAT_0127cc1c;
                iVar7 = *(int *)PTR_DAT_0127cc1c;
                uVar3 = *(undefined4 *)((int)register0x00000054 + -0x40);
                uVar13 = *(undefined4 *)((int)register0x00000054 + -0x3c);
                uVar6 = *(undefined4 *)((int)register0x00000054 + -0x34);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0x2c);
                unaff_r11 = *(int **)((int)register0x00000054 + -0x30);
                *(undefined4 *)((int)register0x00000054 + -0x164) =
                     *(undefined4 *)((int)register0x00000054 + -0x38);
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar7,0,uVar13);
                  iVar7 = *(int *)puVar1;
                }
                iVar7 = *(int *)(iVar7 + 0x50);
                uVar9 = *(uint *)(iVar7 + 0xc);
                uVar8 = *(uint *)(iVar7 + 0x10);
                uVar11 = *(uint *)(iVar7 + 4);
                uVar15 = *(uint *)(iVar7 + 8);
                uVar14 = *(uint *)(iVar7 + 0x40);
                uVar4 = *(uint *)(iVar7 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x178) = 0x447a0000;
                *(undefined1 **)((int)register0x00000054 + -0x17c) =
                     (undefined1 *)((int)register0x00000054 + -0x6c);
                unaff_r5 = 1;
                piVar10 = (int *)(1 << (uVar9 & 0x1f) | 1 << (uVar11 & 0x1f));
                unaff_r6 = (undefined *)((uint)piVar10 | 1 << (uVar8 & 0x1f));
                *(undefined4 *)((int)register0x00000054 + -0x180) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x188) = uVar6;
                *(int **)((int)register0x00000054 + -0x184) = unaff_r11;
                *(undefined4 *)((int)register0x00000054 + -0x170) = 0;
                *(uint *)((int)register0x00000054 + -0x174) =
                     1 << (uVar4 & 0x1f) | 1 << (uVar15 & 0x1f) | (uint)unaff_r6 |
                     1 << (uVar14 & 0x1f);
                iVar7 = UnityEngine.Physics::Raycast
                                  (0,uVar3,uVar13,*(undefined4 *)((int)register0x00000054 + -0x164))
                ;
                if (iVar7 == 1) {
                  UnityEngine.RaycastHit::get_point
                            ((undefined1 *)((int)register0x00000054 + -0x100),
                             (undefined1 *)((int)register0x00000054 + -0x6c),0);
                  uVar17 = *(undefined8 *)((int)register0x00000054 + -0x100);
                  uVar3 = *(undefined4 *)((int)register0x00000054 + -0xf8);
                  unaff_r8 = *(int *)((int)register0x00000054 + -0x15c);
                }
                else {
                  unaff_r8 = *(int *)((int)register0x00000054 + -0x15c);
                  iVar7 = *(int *)(unaff_r8 + 0x1c);
                  if (iVar7 == 0) goto LAB_000b22ca;
                  *(undefined4 *)((int)register0x00000054 + -0x188) = 0x447a0000;
                  *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                  UnityEngine.Transform::TransformPoint
                            ((undefined1 *)((int)register0x00000054 + -0x10c),iVar7,0,0);
                  uVar3 = *(undefined4 *)((int)register0x00000054 + -0x104);
                  uVar17 = *(undefined8 *)((int)register0x00000054 + -0x10c);
                }
                *(undefined4 *)(unaff_r8 + 0x4c) = uVar3;
                *(undefined8 *)(unaff_r8 + 0x44) = uVar17;
                piVar10 = (int *)(unaff_r8 + 0x24);
                iVar7 = *piVar10;
                if (iVar7 != 0) {
                  *(int *)((int)register0x00000054 + -0x16c) = unaff_r8 + 0x44;
                  uVar13 = *(undefined4 *)(unaff_r8 + 0x44);
                  uVar3 = *(undefined4 *)(unaff_r8 + 0x48);
                  uVar6 = *(undefined4 *)(unaff_r8 + 0x4c);
                  UnityEngine.Transform::get_position
                            ((undefined1 *)((int)register0x00000054 + -0x118),iVar7,0);
                  *(undefined4 *)((int)register0x00000054 + -0x188) = uVar6;
                  *(undefined4 *)((int)register0x00000054 + -0x184) =
                       *(undefined4 *)((int)register0x00000054 + -0x118);
                  *(undefined4 *)((int)register0x00000054 + -0x180) =
                       *(undefined4 *)((int)register0x00000054 + -0x114);
                  *(undefined4 *)((int)register0x00000054 + -0x17c) =
                       *(undefined4 *)((int)register0x00000054 + -0x110);
                  *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                  UnityEngine.Vector3::op_Subtraction
                            ((undefined1 *)((int)register0x00000054 + -0x124),0,uVar13,uVar3);
                  *(undefined4 *)((int)register0x00000054 + -0x7c) =
                       *(undefined4 *)((int)register0x00000054 + -0x11c);
                  *(undefined8 *)((int)register0x00000054 + -0x84) =
                       *(undefined8 *)((int)register0x00000054 + -0x124);
                  UnityEngine.Vector3::get_normalized
                            ((undefined1 *)((int)register0x00000054 + -0x130),
                             (undefined1 *)((int)register0x00000054 + -0x84),0);
                  *(undefined4 *)((int)register0x00000054 + -0x15c) =
                       *(undefined4 *)((int)register0x00000054 + -0x128);
                  unaff_r5 = *(int *)((int)register0x00000054 + -0x130);
                  unaff_r6 = *(undefined **)((int)register0x00000054 + -300);
                  piVar16 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3e0,0);
                  unaff_r11 = (int *)0x0;
                  if ((piVar16 != (int *)0x0) && (*piVar16 == *(int *)PTR_DAT_0127c750)) {
                    unaff_r11 = piVar16;
                  }
                  if (*(int *)((int)register0x00000054 + -0x160) == 3) {
                    piVar16 = (int *)(unaff_r8 + 0x110);
                  }
                  else {
                    piVar16 = piVar10;
                    if (*(int *)((int)register0x00000054 + -0x160) == 2) {
                      piVar16 = (int *)(unaff_r8 + 0x10c);
                    }
                  }
                  iVar7 = *piVar16;
                  *(int **)((int)register0x00000054 + -0x168) = piVar10;
                  if (iVar7 != 0) {
                    uVar6 = 0;
                    UnityEngine.Transform::get_position
                              ((undefined1 *)((int)register0x00000054 + -0x13c),iVar7,0);
                    *(undefined4 *)((int)register0x00000054 + -0x188) =
                         *(undefined4 *)((int)register0x00000054 + -0x15c);
                    *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                    *(int *)((int)register0x00000054 + -0x160) = unaff_r5;
                    *(undefined **)((int)register0x00000054 + -0x164) = unaff_r6;
                    UnityEngine.Quaternion::LookRotation
                              ((undefined1 *)((int)register0x00000054 + -0x14c),0,unaff_r5,unaff_r6)
                    ;
                    unaff_r6 = *(undefined **)((int)register0x00000054 + -0x144);
                    piVar10 = *(int **)((int)register0x00000054 + -0x140);
                    unaff_r5 = *(int *)((int)register0x00000054 + -0x134);
                    *(int *)((int)register0x00000054 + -0x188) = unaff_r5;
                    *(undefined4 *)((int)register0x00000054 + -0x184) =
                         *(undefined4 *)((int)register0x00000054 + -0x14c);
                    *(undefined4 *)((int)register0x00000054 + -0x180) =
                         *(undefined4 *)((int)register0x00000054 + -0x148);
                    *(undefined **)((int)register0x00000054 + -0x17c) = unaff_r6;
                    *(int **)((int)register0x00000054 + -0x178) = piVar10;
                    *(undefined4 *)((int)register0x00000054 + -0x174) = 0;
                    piVar16 = (int *)UnityEngine.Object::Instantiate
                                               (0,unaff_r11,
                                                *(undefined4 *)((int)register0x00000054 + -0x13c),
                                                *(undefined4 *)((int)register0x00000054 + -0x138));
                    if (((piVar16 != (int *)0x0) && (*piVar16 == *(int *)PTR_DAT_0127c750)) &&
                       (piVar16 != (int *)0x0)) {
                      unaff_r5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (piVar16,*(undefined4 *)PTR_DAT_0127d25c);
                      piVar10 = *(int **)((int)register0x00000054 + -0x168);
                      if (unaff_r5 != 0) {
                        *(undefined4 *)(unaff_r5 + 0x48) =
                             *(undefined4 *)((int)register0x00000054 + -0x160);
                        *(undefined4 *)(unaff_r5 + 0x4c) =
                             *(undefined4 *)((int)register0x00000054 + -0x164);
                        *(undefined4 *)(unaff_r5 + 0x50) =
                             *(undefined4 *)((int)register0x00000054 + -0x15c);
                        *(undefined4 *)(unaff_r5 + 0x5c) = *(undefined4 *)(unaff_r8 + 0x104);
                        *(undefined4 *)(unaff_r5 + 0x58) = *(undefined4 *)(unaff_r8 + 0x60);
                        *(undefined4 *)(unaff_r5 + 0x54) = *(undefined4 *)(unaff_r8 + 0x58);
                        *(undefined4 *)(unaff_r5 + 0x6c) = 0x41000000;
                        unaff_r6 = PTR_DAT_0127cb14;
                        uVar17 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(unaff_r8 + 0x80))
                                           ,0,0,3,0x20);
                        *(int *)(unaff_r5 + 0x70) = (int)uVar17;
                        *(undefined4 *)(unaff_r5 + 0x44) = 0xe;
                        uVar17 = **(undefined8 **)((int)register0x00000054 + -0x16c);
                        *(undefined4 *)(unaff_r5 + 0x2c) =
                             *(undefined4 *)(*(undefined8 **)((int)register0x00000054 + -0x16c) + 1)
                        ;
                        *(undefined8 *)(unaff_r5 + 0x24) = uVar17;
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar7 = GameApp::GetInstance(0,0);
                        if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
                          uVar2 = UserState::GetWeaponBagIndex(iVar7,unaff_r8,0);
                          *(undefined1 *)(unaff_r5 + 0x75) = uVar2;
                          *(int *)(unaff_r5 + 0xc4) = unaff_r8;
                          iVar7 = GameApp::GetInstance(0,0);
                          if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
                            iVar7 = GameMode::IsMultiPlayer(iVar7,0);
                            if (iVar7 != 1) {
                              return iVar7;
                            }
                            if (*piVar10 != 0) {
                              unaff_r5 = 0;
                              UnityEngine.Transform::get_position
                                        ((undefined1 *)((int)register0x00000054 + -0x158),*piVar10,0
                                        );
                              piVar10 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              *(undefined4 *)((int)register0x00000054 + -0x188) =
                                   *(undefined4 *)((int)register0x00000054 + -0x150);
                              *(undefined4 *)((int)register0x00000054 + -0x184) =
                                   *(undefined4 *)((int)register0x00000054 + -0x160);
                              *(undefined4 *)((int)register0x00000054 + -0x180) =
                                   *(undefined4 *)((int)register0x00000054 + -0x164);
                              *(undefined4 *)((int)register0x00000054 + -0x17c) =
                                   *(undefined4 *)((int)register0x00000054 + -0x15c);
                              *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                              PlayerFireRocketRequest::_ctor
                                        (piVar10,0xe,
                                         *(undefined4 *)((int)register0x00000054 + -0x158),
                                         *(undefined4 *)((int)register0x00000054 + -0x154));
                              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar7 = GameApp::GetInstance(0,0);
                              if ((iVar7 != 0) &&
                                 (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                                iVar7 = NetworkManager::SendRequest(iVar7,piVar10,0);
                                return iVar7;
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
LAB_000b22ca:
    iVar7 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18c) = 0xb22cf;
    *(int *)((int)register0x00000054 + -400) = (int)((int)register0x00000054 + -8);
    *(int **)((int)register0x00000054 + -0x194) = piVar10;
    *(undefined8 *)((int)register0x00000054 + -0x19c) = unaff_d8;
    Weapon::DamageBoothByArmor(iVar7,0);
    if (*(int *)(iVar7 + 0x40) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar7 + 0x80));
      iVar5 = Player::GetSkills(*(int *)(iVar7 + 0x40),0);
      if (iVar5 != 0) {
        iVar5 = PlayerSkill::GetSkill(iVar5,0xf,0);
        uVar17 = FloatVectorAdd(CONCAT44(iVar5,iVar5),0x3f8000003f800000,2);
        uVar17 = FloatVectorMult(unaff_d8,uVar17,2,0x20);
        *(int *)(iVar7 + 0x80) = (int)uVar17;
        return iVar5;
      }
    }
    uVar17 = func_0x00e899f0();
    iVar5 = (int)((ulonglong)uVar17 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xb231b;
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -0x1a4);
    *unaff_r7 = (int *)((int)register0x00000054 + -400);
    *(int *)((int)register0x00000054 + -0x1a8) = iVar7;
    *(undefined8 *)((int)register0x00000054 + -0x1b0) = unaff_d8;
    uVar3 = Weapon::GetDamageAfterBoothByArmor((int)uVar17,iVar5,0);
    if (iVar5 != 0) {
      uVar6 = PlayerSkill::GetSkill(iVar5,0xf,0);
      uVar17 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
      uVar17 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar17,2,0x20);
      return (int)uVar17;
    }
    unaff_lr = 0xb235b;
    param_1 = func_0x00e899f0();
    unaff_r4 = 0;
    unaff_r10 = uVar6;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1b0);
  } while( true );
}



