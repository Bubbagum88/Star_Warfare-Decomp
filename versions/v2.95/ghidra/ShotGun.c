// ShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ShotGun___ctor (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd4f8

void ShotGun::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141cb48 == '\0') {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cb48 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x10c) = 0x3da3d70a;
  Weapon::_ctor(param_1);
  *(undefined4 *)(param_1 + 100) = 9999;
  *(undefined1 *)(param_1 + 0xec) = 0;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x104) = uVar1;
  return;
}



// int32_t ShotGun__GetWeaponType (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd5d4

undefined4 ShotGun::GetWeaponType(void)

{
  return 2;
}



// System_String_o* ShotGun__GetAnimationSuffix (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd5d8

undefined4 ShotGun::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141cb4c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d054;
  }
  uVar1 = func_0x00e8f1d0(0x165);
  *(undefined4 *)PTR_DAT_0127d054 = uVar1;
  cRam0141cb4c = 1;
  return uVar1;
}



// System_String_o* ShotGun__GetAnimationSuffixAlter (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd618

undefined4 ShotGun::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141cb50 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d054;
  }
  uVar1 = func_0x00e8f1d0(0x165);
  *(undefined4 *)PTR_DAT_0127d054 = uVar1;
  cRam0141cb50 = 1;
  return uVar1;
}



// bool ShotGun__IsTypeOfLoopShootingWeapon (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd658

undefined4 ShotGun::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// int32_t ShotGun__get_BulletCount (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd65c

undefined4 ShotGun::get_BulletCount(void)

{
  int iVar1;
  
  if (cRam0141cb54 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d57c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a3);
    *(int *)PTR_DAT_0127d57c = iVar1;
    cRam0141cb54 = '\x01';
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// void ShotGun__set_BulletCount (ShotGun_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xcd6a0

void ShotGun::set_BulletCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141cb58 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d57c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a3);
    *(int *)PTR_DAT_0127d57c = iVar1;
    cRam0141cb58 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = param_2;
  return;
}



// void ShotGun__CreateTrajectory (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd6e8

void ShotGun::CreateTrajectory(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 unaff_r10;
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
  
  if (cRam0141cb5c == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x635);
    *(undefined4 *)PTR_DAT_0127d5b8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5fb);
    *(undefined4 *)PTR_DAT_0127d440 = uVar1;
    uVar1 = func_0x00e8f1d0(0x636);
    cRam0141cb5c = '\x01';
    *(undefined4 *)PTR_DAT_0127d5bc = uVar1;
  }
  Weapon::SetLastAttackTimeShared(param_1);
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  iVar2 = AudioManager::GetInstance(0,0);
  uVar1 = *(undefined4 *)(param_1 + 0x100);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Concat
                    (0,*(undefined4 *)PTR_DAT_0127d5b8,uVar1,*(undefined4 *)PTR_DAT_0127d440,0);
  if ((*(int *)(param_1 + 0x40) == 0) ||
     (iVar3 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar3 == 0)) {
LAB_000d18b6:
    func_0x00e899f0();
  }
  else {
    UnityEngine.Transform::get_position(&uStack_2c,iVar3,0);
    if (iVar2 == 0) goto LAB_000d18b6;
    AudioManager::PlaySoundAt(iVar2,uVar1,uStack_2c,uStack_28,uStack_24,0);
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5bc,0);
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != *(int *)PTR_DAT_0127c750) {
        piVar4 = (int *)0x0;
      }
      piVar5 = piVar4;
    }
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000d18b6;
    unaff_r10 = 0;
    UnityEngine.Transform::get_position(&uStack_38,*(int *)(param_1 + 0x24),0);
    UnityEngine.Quaternion::get_identity(&uStack_48,0,0);
    piVar5 = (int *)UnityEngine.Object::Instantiate
                              (0,piVar5,uStack_38,uStack_34,uStack_30,uStack_48,uStack_44,uStack_40,
                               uStack_3c,0);
    if (piVar5 != (int *)0x0) {
      if (*piVar5 == *(int *)PTR_DAT_0127c750) {
        *(int **)(param_1 + 0x2c) = piVar5;
        if (piVar5 == (int *)0x0) goto LAB_000d18be;
        iVar2 = UnityEngine.GameObject::get_transform(piVar5,0);
        if (iVar2 != 0) {
          UnityEngine.Transform::set_parent(iVar2,*(undefined4 *)(param_1 + 0x24),0);
          return;
        }
        goto LAB_000d18b6;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = unaff_r10;
LAB_000d18be:
  iVar2 = func_0x00e899f0();
  Weapon::SetLastAttackTimeShared();
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  return;
}



// void ShotGun__GunOn (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd8e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShotGun::GunOn(int param_1)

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
  
  Weapon::GunOn();
  iVar7 = (int)register0x00000054 + -8;
  iVar8 = 0x141cc74;
  if (cRam0141cc74 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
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



// void ShotGun__Init (ShotGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xcdd9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShotGun::Init(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 extraout_s3;
  
  if (cRam0141cb60 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x605);
    *(undefined4 *)PTR_DAT_0127d468 = uVar3;
    uVar3 = func_0x00e8f1d0(0x606);
    *(undefined4 *)PTR_DAT_0127d46c = uVar3;
    uVar3 = func_0x00e8f1d0(0x607);
    *(undefined4 *)PTR_DAT_0127d470 = uVar3;
    uVar3 = func_0x00e8f1d0(0x608);
    *(undefined4 *)PTR_DAT_0127d474 = uVar3;
    uVar3 = func_0x00e8f1d0(0x609);
    *(undefined4 *)PTR_DAT_0127d478 = uVar3;
    uVar3 = func_0x00e8f1d0(0x60a);
    cRam0141cb60 = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar3;
  }
  Weapon::Init(param_1,param_2);
  uVar3 = _UNK_000d1fdc;
  fVar1 = _UNK_000d1fd8;
  *(undefined4 *)(param_1 + 0x58) = 0x41a00000;
  puVar2 = PTR_DAT_0127c380;
  uVar6 = FloatVectorMult(CONCAT44(extraout_s1,fVar1 / *(float *)(param_1 + 0x5c)),
                          CONCAT44(extraout_s3,uVar3),2,0x20);
  uVar5 = (undefined4)uVar6;
  *(undefined4 *)(param_1 + 0x10c) = uVar5;
  uVar3 = *(undefined4 *)(param_1 + 0x100);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    uVar5 = func_0x00e97f1c();
  }
  iVar4 = System.String::op_Equality(uVar5,0,uVar3,*(undefined4 *)PTR_DAT_0127d468,0);
  if (iVar4 != 1) {
    uVar3 = *(undefined4 *)(param_1 + 0x100);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::op_Equality(0,uVar3,*(undefined4 *)PTR_DAT_0127d46c,0);
    if (iVar4 == 1) {
      uVar3 = 0x82;
      uVar5 = 100;
      goto LAB_000d1fcc;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x100);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::op_Equality(0,uVar3,*(undefined4 *)PTR_DAT_0127d470,0);
    if (iVar4 == 1) {
      uVar3 = 0x3c;
      uVar5 = 0x28;
      goto LAB_000d1fcc;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x100);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::op_Equality(0,uVar3,*(undefined4 *)PTR_DAT_0127d474,0);
    if (iVar4 == 1) {
      uVar3 = 0xa0;
      uVar5 = 0x78;
      goto LAB_000d1fcc;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x100);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::op_Equality(0,uVar3,*(undefined4 *)PTR_DAT_0127d478,0);
    if (iVar4 != 1) {
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d47c,0);
    }
  }
  uVar3 = 100;
  uVar5 = 0x46;
LAB_000d1fcc:
  *(undefined4 *)(param_1 + 0x110) = uVar3;
  *(undefined4 *)(param_1 + 0x114) = uVar5;
  return;
}



// void ShotGun__DamageBoothByArmor (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xce14c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ShotGun::DamageBoothByArmor(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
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
  undefined4 uStack_44;
  undefined4 *puStack_40;
  longlong lStack_3c;
  
  Weapon::DamageBoothByArmor();
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar2 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar2 != 0) {
      uVar3 = PlayerSkill::GetSkill(iVar2,0xe,0);
      uVar10 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
      uVar10 = FloatVectorMult(unaff_d8,uVar10,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar10;
      return (int)uVar10;
    }
  }
  iVar2 = func_0x00e899f0();
  piVar6 = (int *)0x141cc5c;
  lStack_3c = unaff_d8;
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
  iVar4 = GameApp::GetInstance(0,0);
  uVar9 = extraout_s0;
  if (iVar4 == 0) goto LAB_000d272e;
  iVar4 = GameApp::GetUserState(iVar4,0);
  uVar9 = extraout_s0_00;
  if (iVar4 == 0) goto LAB_000d272e;
  piVar6 = (int *)UserState::GetWeaponUpgrade(iVar4,0);
  uVar7 = (ulonglong)extraout_s0_01;
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar2 + 0x84));
  *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(iVar2 + 0x84);
  *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(iVar2 + 0x8c);
  *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar2 + 0x94);
  *(undefined4 *)(iVar2 + 0x98) = *(undefined4 *)(iVar2 + 0x9c);
  fVar5 = _UNK_000d25d8;
  if (*(char *)(iVar2 + 0xc2) != '\0') {
    uVar9 = extraout_s0_01;
    if (piVar6 == (int *)0x0) goto LAB_000d272e;
    iVar4 = 0;
    do {
      uVar3 = WeaponUpgrade::GetDamage(piVar6,iVar4);
      uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      iVar4 = iVar4 + 1;
      uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x84)),2,0x20);
      uVar7 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar10 / fVar5);
      unaff_d8 = FloatVectorAdd(unaff_d8,uVar7,2);
      *(int *)(iVar2 + 0x80) = (int)unaff_d8;
    } while (iVar4 < (int)(uint)*(byte *)(iVar2 + 0xc2));
  }
  uVar9 = (uint)uVar7;
  if (*(int *)(iVar2 + 0x40) == 0) goto LAB_000d272e;
  iVar4 = Player::GetSkills(*(int *)(iVar2 + 0x40),0);
  uVar9 = extraout_s0_02;
  if (iVar4 == 0) goto LAB_000d272e;
  piVar6 = (int *)PlayerSkill::GetSkill(iVar4,1,0);
  uVar9 = extraout_s0_03;
  if (*(int *)(iVar2 + 0x3c) == 0) goto LAB_000d272e;
  iVar4 = GameWorld::get_TeamSkills(*(int *)(iVar2 + 0x3c),0);
  uVar9 = extraout_s0_04;
  if (iVar4 == 0) goto LAB_000d272e;
  uVar10 = FloatVectorAdd(CONCAT44(piVar6,piVar6),0x3f8000003f800000,2);
  uVar10 = FloatVectorAdd(uVar10,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0xc)),2);
  uVar10 = FloatVectorMult(unaff_d8,uVar10,2,0x20);
  uVar3 = (undefined4)uVar10;
  *(undefined4 *)(iVar2 + 0x80) = uVar3;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    uVar3 = func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(uVar3,0,0);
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
  uVar3 = *(undefined4 *)(iVar2 + 0x80);
  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = VSMath::GetDamageInVS(0,uVar3,0);
  *(undefined4 *)(iVar2 + 0x80) = uVar3;
  uVar3 = VSMath::GetDamageInVS(0,*(undefined4 *)(iVar2 + 0x88),0);
  uVar10 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1_01,_UNK_000d25dc),2,0x20);
  *(int *)(iVar2 + 0x88) = (int)uVar10;
  func_0x00e97d5c((int)uVar10,&uStack_44,6,iVar2);
  iVar4 = (*(code *)*puStack_40)(uStack_44);
  if (iVar4 == 0xd) {
LAB_000d23d0:
    func_0x00e97d5c(&uStack_44,6,iVar2);
    iVar4 = (*(code *)*puStack_40)(uStack_44);
    if (iVar4 != 0x2b) {
      uVar3 = *(undefined4 *)(iVar2 + 0x94);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = VSMath::GetFlyGrenadeRadiusInVS(0,uVar3,0);
      goto LAB_000d240c;
    }
  }
  else {
    func_0x00e97d5c(&uStack_44,6,iVar2);
    iVar4 = (*(code *)*puStack_40)(uStack_44);
    if (iVar4 == 9) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_44,6,iVar2);
    iVar4 = (*(code *)*puStack_40)(uStack_44);
    if (iVar4 == 0x13) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_44,6,iVar2);
    iVar4 = (*(code *)*puStack_40)(uStack_44);
    if (iVar4 == 0x2a) goto LAB_000d23d0;
    uVar3 = *(undefined4 *)(iVar2 + 0x94);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = VSMath::GetExplodeRadiusInVS(0,uVar3,0);
LAB_000d240c:
    *(undefined4 *)(iVar2 + 0x60) = uVar3;
  }
  unaff_d8 = (ulonglong)uVar9 << 0x20;
  func_0x00e97d5c(&uStack_44,6,iVar2);
  iVar4 = (*(code *)*puStack_40)(uStack_44);
  uVar3 = extraout_s1_02;
  piVar6 = (int *)puVar1;
  if (iVar4 == 1) {
LAB_000d243a:
    iVar4 = *(int *)puVar1;
    uVar8 = *(undefined4 *)(iVar2 + 0x9c);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      uVar3 = extraout_s1_04;
    }
    uVar10 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x20));
  }
  else {
    func_0x00e97d5c(&uStack_44,6,iVar2);
    iVar4 = (*(code *)*puStack_40)(uStack_44);
    uVar3 = extraout_s1_03;
    if (iVar4 == 0x17) goto LAB_000d243a;
    func_0x00e97d5c(&uStack_44,6,iVar2);
    iVar4 = (*(code *)*puStack_40)(uStack_44);
    if (iVar4 != 5) {
      func_0x00e97d5c(&uStack_44,6,iVar2);
      iVar4 = (*(code *)*puStack_40)(uStack_44);
      uVar3 = extraout_s1_07;
      if (iVar4 != 0xb) {
        func_0x00e97d5c(&uStack_44,6,iVar2);
        iVar4 = (*(code *)*puStack_40)(uStack_44);
        uVar3 = extraout_s1_08;
        if (iVar4 != 0x15) {
          func_0x00e97d5c(&uStack_44,6,iVar2);
          iVar4 = (*(code *)*puStack_40)(uStack_44);
          uVar3 = extraout_s1_10;
          if (iVar4 != 9) {
            func_0x00e97d5c(&uStack_44,6,iVar2);
            iVar4 = (*(code *)*puStack_40)(uStack_44);
            uVar3 = extraout_s1_11;
            if (iVar4 != 0xd) {
              func_0x00e97d5c(&uStack_44,6,iVar2);
              iVar4 = (*(code *)*puStack_40)(uStack_44);
              uVar3 = extraout_s1_12;
              if (iVar4 != 0x2a) {
                func_0x00e97d5c(&uStack_44,6,iVar2);
                iVar4 = (*(code *)*puStack_40)(uStack_44);
                uVar3 = extraout_s1_14;
                if (iVar4 != 4) {
                  func_0x00e97d5c(&uStack_44,6,iVar2);
                  iVar4 = (*(code *)*puStack_40)(uStack_44);
                  uVar3 = extraout_s1_15;
                  if (iVar4 != 0x18) {
                    func_0x00e97d5c(&uStack_44,6,iVar2);
                    iVar4 = (*(code *)*puStack_40)(uStack_44);
                    uVar3 = extraout_s1_17;
                    if (iVar4 != 0xc) {
                      func_0x00e97d5c(&uStack_44,6,iVar2);
                      iVar4 = (*(code *)*puStack_40)(uStack_44);
                      uVar3 = extraout_s1_18;
                      if (iVar4 != 0x10) {
                        func_0x00e97d5c(&uStack_44,6,iVar2);
                        iVar4 = (*(code *)*puStack_40)(uStack_44);
                        uVar3 = extraout_s1_20;
                        if (iVar4 != 3) {
                          func_0x00e97d5c(&uStack_44,6,iVar2);
                          iVar4 = (*(code *)*puStack_40)(uStack_44);
                          uVar3 = extraout_s1_21;
                          if (iVar4 != 0xe) {
                            func_0x00e97d5c(&uStack_44,6,iVar2);
                            iVar4 = (*(code *)*puStack_40)(uStack_44);
                            uVar3 = extraout_s1_23;
                            if (iVar4 != 0x11) {
                              func_0x00e97d5c(&uStack_44,6,iVar2);
                              iVar4 = (*(code *)*puStack_40)(uStack_44);
                              uVar3 = extraout_s1_24;
                              if (iVar4 != 0x12) {
                                func_0x00e97d5c(&uStack_44,6,iVar2);
                                iVar4 = (*(code *)*puStack_40)(uStack_44);
                                uVar3 = extraout_s1_25;
                                if (iVar4 != 0x29) goto LAB_000d2732;
                              }
                            }
                            iVar4 = *(int *)puVar1;
                            unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar2 + 0x80));
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar4 = *(int *)puVar1;
                              uVar3 = extraout_s1_26;
                            }
                            uVar10 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x3c));
                            goto LAB_000d25c8;
                          }
                        }
                        iVar4 = *(int *)puVar1;
                        unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar2 + 0x80));
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar4 = *(int *)puVar1;
                          uVar3 = extraout_s1_22;
                        }
                        uVar10 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x30));
                        goto LAB_000d25c8;
                      }
                    }
                    iVar4 = *(int *)puVar1;
                    unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar2 + 0x80));
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *(int *)puVar1;
                      uVar3 = extraout_s1_19;
                    }
                    uVar10 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x38));
                    goto LAB_000d25c8;
                  }
                }
                iVar4 = *(int *)puVar1;
                unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar2 + 0x80));
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar1;
                  uVar3 = extraout_s1_16;
                }
                uVar10 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28));
                goto LAB_000d25c8;
              }
            }
          }
          iVar4 = *(int *)puVar1;
          unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar2 + 0x80));
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
            uVar3 = extraout_s1_13;
          }
          uVar10 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x34));
          goto LAB_000d25c8;
        }
      }
      iVar4 = *(int *)puVar1;
      unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar2 + 0x80));
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
        uVar3 = extraout_s1_09;
      }
      uVar10 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x2c));
      goto LAB_000d25c8;
    }
    iVar4 = *(int *)puVar1;
    uVar8 = *(undefined4 *)(iVar2 + 0x9c);
    uVar3 = extraout_s1_05;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      uVar3 = extraout_s1_06;
    }
    uVar10 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x24));
  }
  unaff_d8 = CONCAT44(uVar9,uVar8);
  uVar7 = FloatVectorMult(unaff_d8,uVar10,2,0x20);
  *(int *)(iVar2 + 0x98) = (int)uVar7;
LAB_000d2466:
  while( true ) {
    uVar9 = (uint)uVar7;
    if (*(int *)(iVar2 + 0x40) != 0) {
      iVar4 = Player::GetSkills(*(int *)(iVar2 + 0x40),0);
      uVar9 = extraout_s0_08;
      if (iVar4 != 0) {
        fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x35,0);
        uVar10 = CONCAT44(fVar5,fVar5);
        if (fVar5 != 0.0) {
          uVar10 = FloatVectorAdd(uVar10,0x3f8000003f800000,2);
          uVar10 = FloatVectorMult(uVar10,CONCAT44(fVar5,*(undefined4 *)(iVar2 + 0x98)),2,0x20);
          *(int *)(iVar2 + 0x98) = (int)uVar10;
        }
        return (int)uVar10;
      }
    }
LAB_000d272e:
    func_0x00e899f0(uVar9);
LAB_000d2732:
    func_0x00e97d5c(&uStack_44,6,iVar2);
    iVar4 = (*(code *)*puStack_40)(uStack_44);
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (iVar4 == 0x13) break;
    func_0x00e97d5c(&uStack_44,6,iVar2);
    iVar4 = (*(code *)*puStack_40)(uStack_44);
    if (iVar4 == 0x14) {
      iVar4 = *piVar6;
      unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar2 + 0x80));
      uVar3 = extraout_s1_29;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *piVar6;
        uVar3 = extraout_s1_30;
      }
      uVar10 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x44));
      goto LAB_000d25c8;
    }
    func_0x00e97d5c(&uStack_44,6,iVar2);
    iVar4 = (*(code *)*puStack_40)(uStack_44);
    uVar7 = CONCAT44(extraout_s1_31,extraout_s0_09);
    if (iVar4 == 0x2b) {
      iVar4 = *piVar6;
      unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar2 + 0x80));
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar7 = (ulonglong)extraout_s1_32 << 0x20;
        iVar4 = *piVar6;
      }
      uVar10 = CONCAT44((int)(uVar7 >> 0x20),*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x48));
LAB_000d25c8:
      uVar7 = FloatVectorMult(unaff_d8,uVar10,2,0x20);
      *(int *)(iVar2 + 0x80) = (int)uVar7;
    }
  }
  iVar4 = *piVar6;
  unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar2 + 0x80));
  uVar3 = extraout_s1_27;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar6;
    uVar3 = extraout_s1_28;
  }
  uVar10 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x40));
  goto LAB_000d25c8;
}



// float ShotGun__GetDamageAfterBoothByArmor (ShotGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xce7dc

undefined4 ShotGun::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  uVar1 = Weapon::GetDamageAfterBoothByArmor();
  if (param_2 != 0) {
    uVar2 = PlayerSkill::GetSkill(param_2,0xe,0);
    uVar4 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
    uVar4 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar4,2,0x20);
    return (int)uVar4;
  }
  uVar4 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  func_0x00e97d5c(&uStack_30,0xe,(int)uVar4);
  uVar1 = (*(code *)*puStack_2c)(uStack_30);
  if (iVar3 == 0) {
    uVar1 = func_0x00e899f0();
    return uVar1;
  }
  uVar2 = PlayerSkill::GetSkill(iVar3,1,0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
  uVar4 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar4,2,0x20);
  return (int)uVar4;
}



// void ShotGun__PlayPumpAnimation (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xce868

void ShotGun::PlayPumpAnimation(void)

{
  return;
}



// void ShotGun__PlayBlankShootSound (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xce86c

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ShotGun::PlayBlankShootSound(void)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  int extraout_r2_08;
  undefined4 extraout_r2_09;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  undefined4 unaff_r6;
  int **ppiVar14;
  undefined4 unaff_r8;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined1 auStack_7c0 [4];
  int iStack_7bc;
  undefined1 auStack_7b8 [4];
  undefined1 auStack_7b4 [4];
  undefined4 uStack_7b0;
  undefined *puStack_79c;
  int iStack_798;
  int ***pppiStack_794;
  int iStack_790;
  undefined1 *puStack_78c;
  int **ppiStack_728;
  undefined4 uStack_724;
  undefined1 auStack_720 [4];
  int iStack_71c;
  undefined4 *puStack_718;
  undefined4 *puStack_714;
  undefined4 *puStack_710;
  undefined4 uStack_70c;
  undefined4 *puStack_708;
  undefined4 uStack_704;
  undefined4 *puStack_700;
  undefined4 uStack_6fc;
  undefined4 *puStack_6f8;
  undefined4 uStack_6f4;
  undefined4 *puStack_6f0;
  int iStack_6ec;
  int iStack_6e8;
  undefined1 auStack_6e4 [4];
  uint uStack_6e0;
  undefined *puStack_6cc;
  int iStack_6c8;
  int **ppiStack_6c4;
  int iStack_6c0;
  undefined1 *puStack_6bc;
  int *piStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  int iStack_644;
  undefined4 uStack_640;
  int iStack_63c;
  int iStack_638;
  undefined4 uStack_634;
  int iStack_630;
  int iStack_62c;
  int iStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  int iStack_61c;
  undefined4 uStack_608;
  int iStack_604;
  undefined4 *puStack_600;
  int *piStack_5fc;
  int iStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined8 uStack_5d4;
  int iStack_5cc;
  int iStack_5c8;
  undefined1 auStack_5c4 [4];
  undefined4 uStack_5c0;
  undefined *puStack_5ac;
  int iStack_5a8;
  int **ppiStack_5a4;
  int iStack_5a0;
  undefined1 *puStack_59c;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  int *piStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  int iStack_514;
  undefined4 uStack_510;
  int iStack_50c;
  undefined4 uStack_504;
  int iStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 auStack_4f0 [3];
  undefined4 uStack_4e4;
  int iStack_4e0;
  undefined4 *puStack_4dc;
  int *piStack_4d8;
  int iStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined8 uStack_4b0;
  int iStack_4a8;
  undefined1 auStack_4a4 [4];
  int *piStack_4a0;
  undefined *puStack_48c;
  int iStack_488;
  int *piStack_484;
  int iStack_480;
  undefined1 *puStack_47c;
  int iStack_470;
  int iStack_46c;
  undefined4 uStack_468;
  int iStack_464;
  int aiStack_408 [4];
  int iStack_3f8;
  undefined4 *puStack_3f4;
  int *piStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  uint uStack_3c0;
  undefined *puStack_3ac;
  int iStack_3a8;
  int **ppiStack_3a4;
  int iStack_3a0;
  undefined1 *puStack_39c;
  int *piStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  int iStack_318;
  undefined4 uStack_314;
  int iStack_310;
  int iStack_30c;
  int aiStack_308 [2];
  undefined1 auStack_300 [12];
  undefined4 uStack_2f4;
  int iStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  int iStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  int iStack_2b0;
  undefined *puStack_29c;
  int iStack_298;
  int **ppiStack_294;
  int iStack_290;
  undefined1 *puStack_28c;
  int *piStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int iStack_210;
  int iStack_20c;
  int aiStack_1f8 [4];
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 *puStack_1e0;
  int *piStack_1dc;
  int iStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b4;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  int iStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int **ppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [12];
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141cb64 == '\0') {
    uVar13 = func_0x00e8f1d0(0x60b);
    *(undefined4 *)PTR_DAT_0127d480 = uVar13;
    cRam0141cb64 = '\x01';
  }
  iStack_a0 = AudioManager::GetInstance(0,0);
  if (iStack_a0 == 0) {
    iStack_a0 = func_0x00e899f0();
  }
  cVar3 = cRam0141c408;
  uStack_9c = *(undefined4 *)PTR_DAT_0127d480;
  puStack_6c = auStack_e0;
  iStack_78 = iRam000640f8 + 0x63e36;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000640fc | 1) + 0x63e48;
  puStack_74 = auStack_68 + 0x60;
  uVar13 = func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
  }
  uStack_90 = 0xffffffff;
  iVar4 = AudioManager::LoadMusic(uVar13,uStack_9c);
  uStack_90 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iStack_a0,0);
  if (iVar5 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_c8 = (int *)PTR_DAT_0127c380;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_c4 = iVar4;
    }
    do {
      uStack_90 = unaff_r6;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar4 = (*(code *)*puStack_ac)(uStack_b0);
      if (iVar4 == 0) {
        iVar4 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar13 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar4 = func_0x00055ca4(uVar13,*puStack_c0);
      if (iVar4 == 0) {
        uStack_90 = 4;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 5;
      iStack_d0 = UnityEngine.Object::get_name(iVar4,0);
      iVar4 = iStack_c4;
      if (iStack_c4 == 0) {
        uStack_90 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar4,0);
      if (((*(byte *)(*piStack_c8 + 0xad) & 1) != 0) && (*(int *)(*piStack_c8 + 0x60) == 0)) {
        uStack_90 = 8;
        uStack_d4 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_d4;
      }
      uStack_90 = 9;
      uVar13 = System.String::Concat(0,*puStack_cc,uVar13,0);
      iVar4 = iStack_d0;
      if (iStack_d0 == 0) {
        uStack_90 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1;
        iVar4 = extraout_r2;
      }
      uStack_90 = 0xb;
      iVar4 = System.String::Equals(iVar4,uVar13,0);
      uVar16 = CONCAT44(puStack_bc,&uStack_b0);
      unaff_r6 = 0xd;
    } while (iVar4 == 0);
    iVar4 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if ((iVar4 == 0x6c) || (iVar4 != 0x73)) {
      uStack_90 = 0xffffffff;
      AudioManager::PlaySound(iStack_a0,uStack_9c);
    }
    piVar6 = (int *)func_0x00e0bfa4(auStack_94);
    return piVar6;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uVar16 = func_0x00047c54(unaff_r8);
  iVar4 = (int)uVar16;
  aiStack_e8[0] = extraout_r3 << 4;
  aiStack_e8[1] = 0x640f7;
  uVar7 = (uint)bRam0141c428;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar5 = AudioManager::LoadSound(uVar7,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar5 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar13,0);
    if (iVar8 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar13 = UnityEngine.Component::get_transform(iVar4,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar13,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
        iVar10 = UnityEngine.Component::get_transform(iVar4,0);
        if ((iVar10 != 0) && (UnityEngine.Transform::get_position(&uStack_108,iVar10,0), iVar9 != 0)
           ) {
          uStack_10c = 0;
          UnityEngine.Transform::set_position(iVar9,uStack_108,uStack_104,uStack_100);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar13,0);
          if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar6 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar6,iVar5,0);
            UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iVar4 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar6,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
            UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar4 + 0x10),0);
            uVar13 = UnityEngine.AudioClip::get_length(iVar5,0);
            piVar6 = (int *)UnityEngine.Object::Destroy(0,iVar8,uVar13,0);
            return piVar6;
          }
        }
      }
    }
  }
  uStack_1b4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_110 = 0x64315;
  ppiStack_184 = &piStack_114;
  puStack_17c = (undefined1 *)(aiStack_1f8 + 2);
  iVar8 = iRam00064618 + 0x6434e;
  iStack_180 = (uRam0006461c | 1) + 0x6435c;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  uStack_1ac = extraout_r2_00;
  iStack_188 = iVar8;
  piStack_114 = aiStack_e8;
  uVar13 = func_0x00e0bfbc(auStack_1a4);
  uVar16 = uStack_1b4;
  if (cVar3 == '\0') {
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar16 = uStack_1b4;
  }
  uStack_1b4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_1a0 = 0xffffffff;
  iVar10 = AudioManager::LoadMusic(uVar13,uStack_1b4._4_4_);
  uStack_1b4 = uVar16;
  iStack_1a0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_1b4,0);
  if (iVar9 != 0) {
    iStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1bc,4);
    iStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b8)(uStack_1bc);
    if (iStack_1a8 == 0) {
      iStack_1a0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar8 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_1c4);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_1d8 = iVar10;
    }
    do {
      iStack_1a0 = iVar8;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_1a8);
      iStack_1a0 = 0xe;
      iVar4 = (*(code *)*puStack_1c0)(uStack_1c4);
      if (iVar4 == 0) {
        iVar4 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      iStack_1a0 = 2;
      uVar13 = (*(code *)*puStack_1c8)(uStack_1cc);
      iStack_1a0 = 3;
      iVar4 = func_0x00055ca4(uVar13,*puStack_1d4);
      if (iVar4 == 0) {
        iStack_1a0 = 4;
        iVar4 = func_0x00e899f0();
      }
      iStack_1a0 = 5;
      iStack_1e4 = UnityEngine.Object::get_name(iVar4,0);
      iVar4 = iStack_1d8;
      if (iStack_1d8 == 0) {
        iStack_1a0 = 6;
        iVar4 = func_0x00e899f0();
      }
      iStack_1a0 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar4,0);
      if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
        iStack_1a0 = 8;
        uStack_1e8 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_1e8;
      }
      iStack_1a0 = 9;
      aiStack_1f8[2] = 0;
      uVar13 = System.String::Concat(0,*puStack_1e0,uVar13,uStack_1ac);
      iVar4 = iStack_1e4;
      if (iStack_1e4 == 0) {
        iStack_1a0 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_00;
        iVar4 = extraout_r2_01;
      }
      iStack_1a0 = 0xb;
      iVar4 = System.String::Equals(iVar4,uVar13,0);
      uVar16 = CONCAT44(puStack_1d0,&uStack_1c4);
      iVar8 = 0xd;
    } while (iVar4 == 0);
    iVar4 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_1a0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_1b4;
    if (iVar5 != 0) {
      iStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)puVar2);
      iStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b8)(uStack_1bc);
      uVar16 = uStack_1b4;
    }
    uStack_1b4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_1b4._0_4_ = (undefined4)uVar16;
    if ((iVar4 == 0x6d) || (iVar4 != 0x75)) {
      iStack_1a0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_1b4,uStack_1b4._4_4_,uStack_1ac);
      uStack_1b4 = uVar16;
      uVar16 = uStack_1b4;
    }
    uStack_1b4 = uVar16;
    piVar6 = (int *)func_0x00e0bfa4(auStack_1a4);
    return piVar6;
  }
  iStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1a0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1a0 = 0xffffffff;
  func_0x00047c54(iVar4);
  aiStack_1f8[0] = extraout_r3_00 << 4;
  iVar10 = iVar10 * 0x80;
  aiStack_1f8[1] = 0x64617;
  uVar7 = (uint)bRam0141c42c;
  iStack_210 = iVar4;
  iStack_20c = iVar5;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar4 = AudioManager::LoadSound(uVar7,extraout_r1_01);
  if (iVar4 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_220 = 0;
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,extraout_r2_02);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar13,0);
    if (iVar8 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar13 = UnityEngine.Component::get_transform(iVar10,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::set_parent(iVar5,uVar13,0);
        iVar5 = UnityEngine.GameObject::get_transform(iVar8,0);
        iVar9 = UnityEngine.Component::get_transform(iVar10,0);
        if (iVar9 != 0) {
          UnityEngine.Transform::get_position(&uStack_21c,iVar9,0);
          if (iVar5 != 0) {
            uStack_220 = 0;
            UnityEngine.Transform::set_position(iVar5,uStack_21c,uStack_218,uStack_214);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar13,0);
            if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar6 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar6,iVar4,0);
              UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iVar10 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar6,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
              UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar10 + 0x10),0);
              uVar13 = UnityEngine.AudioClip::get_length(iVar4,0);
              piVar6 = (int *)UnityEngine.Object::Destroy(0,iVar8,uVar13,0);
              return piVar6;
            }
          }
        }
      }
    }
  }
  uStack_2c0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_224 = 0x64841;
  ppiStack_294 = &piStack_228;
  puStack_28c = auStack_300;
  iStack_298 = iRam00064b3c + 0x6487a;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  iStack_290 = (uRam00064b40 | 1) + 0x6488c;
  piStack_228 = aiStack_1f8;
  uVar13 = func_0x00e0bfbc(auStack_2b4);
  uVar16 = uStack_2c0;
  if (cVar3 == '\0') {
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar16 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_2b0 = 0xffffffff;
  iVar5 = AudioManager::LoadMusic(uVar13,uStack_2c0._4_4_);
  uStack_2c0 = uVar16;
  iStack_2b0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_2c0,0);
  if (iVar9 != 0) {
    iStack_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    iStack_2b0 = 0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      iStack_2b0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar8 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_2e4 = iVar5;
    }
    do {
      iStack_2b0 = iVar8;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_2b8);
      iStack_2b0 = 0xe;
      iVar4 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar4 == 0) {
        iVar4 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_2b0 = 1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      iStack_2b0 = 2;
      uVar13 = (*(code *)*puStack_2d4)(uStack_2d8);
      iStack_2b0 = 3;
      iVar4 = func_0x00055ca4(uVar13,*puStack_2e0);
      if (iVar4 == 0) {
        iStack_2b0 = 4;
        iVar4 = func_0x00e899f0();
      }
      iStack_2b0 = 5;
      iStack_2f0 = UnityEngine.Object::get_name(iVar4,0);
      iVar4 = iStack_2e4;
      if (iStack_2e4 == 0) {
        iStack_2b0 = 6;
        iVar4 = func_0x00e899f0();
      }
      iStack_2b0 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar4,0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        iStack_2b0 = 8;
        uStack_2f4 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_2f4;
      }
      iStack_2b0 = 9;
      uVar13 = System.String::Concat(0,*puStack_2ec,uVar13,0);
      iVar4 = iStack_2f0;
      if (iStack_2f0 == 0) {
        iStack_2b0 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_02;
        iVar4 = extraout_r2_03;
      }
      iStack_2b0 = 0xb;
      iVar4 = System.String::Equals(iVar4,uVar13,0);
      uVar16 = CONCAT44(puStack_2dc,&uStack_2d0);
      iVar8 = 0xd;
    } while (iVar4 == 0);
    iVar4 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_2b0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_2c0;
    if (iVar5 != 0) {
      iStack_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar2);
      iStack_2b0 = 0xffffffff;
      (*(code *)*puStack_2c4)(uStack_2c8);
      uVar16 = uStack_2c0;
    }
    uStack_2c0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_2c0._0_4_ = (undefined4)uVar16;
    if ((iVar4 == 0x6c) || (iVar4 != 0x73)) {
      iStack_2b0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_2c0,uStack_2c0._4_4_);
      uStack_2c0 = uVar16;
      uVar16 = uStack_2c0;
    }
    uStack_2c0 = uVar16;
    piVar6 = (int *)func_0x00e0bfa4(auStack_2b4);
    return piVar6;
  }
  iStack_2b0 = 0xffffffff;
  func_0x00e899f0();
  iStack_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2b0 = 0xffffffff;
  uVar16 = func_0x00047c54(iVar10);
  iVar8 = (int)uVar16;
  aiStack_308[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_30c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_308[1] = 0x64b3b;
  uStack_314 = 0xffffffff;
  uVar7 = (uint)bRam0141c430;
  iStack_31c = iVar10;
  iStack_318 = iVar4;
  iStack_310 = iVar5;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar4 = AudioManager::LoadSound(uVar7,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar4 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,0);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar5,uVar13,0);
    if (iVar5 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar5,0);
      uVar13 = UnityEngine.Component::get_transform(iVar8,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar13,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar5,0);
        iVar10 = UnityEngine.Component::get_transform(iVar8,0);
        if (iVar10 != 0) {
          UnityEngine.Transform::get_position(&uStack_328,iVar10,0);
          if (iVar9 != 0) {
            uStack_32c = 0;
            UnityEngine.Transform::set_position(iVar9,uStack_328,uStack_324,uStack_320);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar5,uVar13,0);
            if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar6 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar6,iVar4,0);
              UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iVar8 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar6,1,0);
              UnityEngine.AudioSource::Play(piVar6,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
              UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar8 + 0x10),0);
              uVar13 = UnityEngine.AudioClip::get_length(iVar4,0);
              piVar6 = (int *)UnityEngine.Object::Destroy(0,iVar5,uVar13,0);
              return piVar6;
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_3e8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_330 = 0x64d65;
  ppiStack_3a4 = &piStack_334;
  puStack_39c = (undefined1 *)(aiStack_408 + 2);
  iStack_3a8 = iRam0006503c + 0x64d9e;
  uVar7 = (uint)bRam0141c414;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  iStack_3a0 = (uRam00065040 | 1) + 0x64db6;
  piStack_334 = aiStack_308;
  func_0x00e0bfbc(auStack_3c4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
  }
  uStack_3c0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar5 != 0) {
    uStack_3c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3d0,4);
    uStack_3c0 = 0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3cc)(uStack_3d0);
    if (iStack_3c8 == 0) {
      uStack_3c0 = 10;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xb;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_3d8);
      puStack_3e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f0 = (int *)PTR_DAT_0127c380;
      puStack_3f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3c0 = uVar7;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_3c8);
      uStack_3c0 = 0xc;
      iVar4 = (*(code *)*puStack_3d4)(uStack_3d8);
      if (iVar4 == 0) {
        iVar4 = 0x61;
        piVar6 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_3c0 = 1;
      func_0x00e97d9c(&uStack_3e0,0,*puStack_3e4,iStack_3c8);
      uStack_3c0 = 2;
      uVar13 = (*(code *)*puStack_3dc)(uStack_3e0);
      uStack_3c0 = 3;
      iVar4 = func_0x00055ca4(uVar13,*puStack_3ec);
      if (iVar4 == 0) {
        uStack_3c0 = 4;
        iVar4 = func_0x00e899f0();
      }
      uStack_3c0 = 5;
      iStack_3f8 = UnityEngine.Object::get_name(iVar4,0);
      if (((*(byte *)(*piStack_3f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f0 + 0x60) == 0)) {
        uStack_3c0 = 6;
        func_0x00e97f1c();
      }
      uStack_3c0 = 7;
      uVar13 = System.String::Concat(0,*puStack_3f4,uStack_3e8,0);
      iVar4 = iStack_3f8;
      if (iStack_3f8 == 0) {
        uStack_3c0 = 8;
        func_0x00e899f0(8,uVar13);
        uVar13 = extraout_r1_03;
        iVar4 = extraout_r2_04;
      }
      uStack_3c0 = 9;
      iVar4 = System.String::Equals(iVar4,uVar13,0);
      uVar16 = CONCAT44(puStack_3e4,&uStack_3d8);
      uVar7 = 0xb;
    } while (iVar4 == 0);
    piVar6 = (int *)0x1;
    iVar4 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_3c0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_3c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3d0,0,*(undefined4 *)puVar2);
      uStack_3c0 = 0xffffffff;
      (*(code *)*puStack_3cc)(uStack_3d0);
    }
    if ((iVar4 == 0x61) || (iVar4 != 99)) {
      piVar6 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_3c4);
    return piVar6;
  }
  uStack_3c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3c0 = 0xffffffff;
  uStack_4b0 = func_0x00047c54(iVar8);
  cVar3 = cRam0141c418;
  aiStack_408[0] = extraout_r3_02 << 4;
  iStack_470 = uVar7 << 6;
  aiStack_408[1] = 0x6503b;
  piStack_484 = aiStack_408;
  puStack_47c = (undefined1 *)auStack_4f0;
  iStack_488 = iRam00065398 + 0x6508a;
  iStack_464 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar6 = &iStack_470;
  uStack_468 = aiStack_408[2];
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  iStack_480 = (uRam0006539c | 1) + 0x650b2;
  iStack_46c = extraout_r3_02;
  uVar13 = func_0x00e0bfbc(auStack_4a4);
  uVar16 = uStack_4b0;
  if (cVar3 == '\0') {
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar16 = uStack_4b0;
  }
  uStack_4b0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_4a0 = (int *)0xffffffff;
  iVar5 = AudioManager::LoadMusic(uVar13,uStack_4b0._4_4_);
  uStack_4b0 = uVar16;
  piStack_4a0 = (int *)0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_4b0,0);
  if (iVar8 != 0) {
    piStack_4a0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_4b8,4);
    piStack_4a0 = (int *)0xffffffff;
    iStack_4a8 = (*(code *)*puStack_4b4)(uStack_4b8);
    if (iStack_4a8 == 0) {
      piStack_4a0 = (int *)0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      piVar6 = (int *)0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_4c0);
      puStack_4cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_4d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4d8 = (int *)PTR_DAT_0127c380;
      puStack_4dc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_4d4 = iVar5;
    }
    do {
      piStack_4a0 = piVar6;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_4a8);
      piStack_4a0 = (int *)0xe;
      iVar4 = (*(code *)*puStack_4bc)(uStack_4c0);
      if (iVar4 == 0) goto LAB_0006535a;
      piStack_4a0 = (int *)0x1;
      func_0x00e97d9c(&uStack_4c8,0,*puStack_4cc,iStack_4a8);
      piStack_4a0 = (int *)0x2;
      uVar13 = (*(code *)*puStack_4c4)(uStack_4c8);
      piStack_4a0 = (int *)0x3;
      iVar4 = func_0x00055ca4(uVar13,*puStack_4d0);
      if (iVar4 == 0) {
        piStack_4a0 = (int *)0x4;
        iVar4 = func_0x00e899f0();
      }
      piStack_4a0 = (int *)0x5;
      iStack_4e0 = UnityEngine.Object::get_name(iVar4,0);
      iVar4 = iStack_4d4;
      if (iStack_4d4 == 0) {
        piStack_4a0 = (int *)0x6;
        iVar4 = func_0x00e899f0();
      }
      piStack_4a0 = (int *)0x7;
      uVar13 = UnityEngine.Object::get_name(iVar4,0);
      if (((*(byte *)(*piStack_4d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4d8 + 0x60) == 0)) {
        piStack_4a0 = (int *)0x8;
        uStack_4e4 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_4e4;
      }
      piStack_4a0 = (int *)0x9;
      uVar13 = System.String::Concat(0,*puStack_4dc,uVar13,0);
      iVar4 = iStack_4e0;
      if (iStack_4e0 == 0) {
        piStack_4a0 = (int *)0xa;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_04;
        iVar4 = extraout_r2_05;
      }
      piStack_4a0 = (int *)0xb;
      iVar4 = System.String::Equals(iVar4,uVar13,0);
      uVar16 = CONCAT44(puStack_4cc,&uStack_4c0);
      piVar6 = (int *)0xd;
    } while (iVar4 == 0);
    iVar4 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_4a0 = (int *)0xffffffff;
      iVar5 = func_0x00e91ac4(iStack_4a8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_4b0;
      if (iVar5 != 0) {
        piStack_4a0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_4b8,0,*(undefined4 *)puVar2);
        piStack_4a0 = (int *)0xffffffff;
        (*(code *)*puStack_4b4)(uStack_4b8);
        uVar16 = uStack_4b0;
      }
      uStack_4b0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_4b0._0_4_ = (undefined4)uVar16;
      if ((iVar4 == 0x6c) || (iVar4 != 0x74)) {
        piStack_4a0 = (int *)0xffffffff;
        auStack_4f0[0] = uStack_468;
        AudioManager::PlaySoundAt((undefined4)uStack_4b0,uStack_4b0._4_4_,iStack_470,iStack_46c);
        uStack_4b0 = uVar16;
        uVar16 = uStack_4b0;
      }
      uStack_4b0 = uVar16;
      func_0x00e0bfa4(auStack_4a4);
      if (iVar8 == iStack_464) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar4 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_4a0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_4a0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_4a0 = (int *)0xffffffff;
  uVar16 = func_0x00047c54(0x141c418);
  iStack_514 = (int)uVar16;
  iStack_4f8 = extraout_r3_03 << 4;
  iStack_4fc = extraout_r3_03 << 7;
  uStack_4f4 = 0x65399;
  uStack_504 = 0xffffffff;
  uStack_510 = 0x141c418;
  uVar7 = (uint)bRam0141c420;
  iStack_50c = iVar4;
  iStack_500 = iVar5;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    iVar4 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar5 = AudioManager::LoadSound(uVar7,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar5 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar13,0);
    if (iVar8 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar13 = UnityEngine.Component::get_transform(iStack_514,0);
      iVar4 = extraout_r3_03;
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar13,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar9 != 0) {
          uStack_518 = 0;
          UnityEngine.Transform::set_position(iVar9,extraout_r2_06,extraout_r3_03,auStack_4f0[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar13,0);
          if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar6 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar6,iVar5,0);
            iVar4 = iStack_514;
            UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iStack_514 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar6,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar6,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
            UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar4 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar6,0x42c80000,0);
            uVar11 = UnityEngine.AudioClip::get_length(iVar5,0);
            puVar15 = auStack_4f0;
            uVar13 = uStack_504;
            iVar4 = iStack_500;
            iVar5 = iStack_4fc;
            iVar9 = iStack_4f8;
            uVar12 = uStack_4f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5d4 = func_0x00e899f0();
  uVar13 = uStack_518;
  cVar3 = cRam0141c41c;
  uStack_51c = 0x655c9;
  ppiStack_5a4 = &piStack_520;
  puStack_59c = (undefined1 *)&uStack_620;
  iStack_584 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_5a8 = iRam0006592c + 0x65616;
  uStack_588 = uStack_518;
  iStack_5cc = iStack_514;
  iStack_5a0 = (uRam00065930 | 1) + 0x65630;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  uStack_590 = extraout_r2_07;
  uStack_58c = extraout_r3_04;
  piStack_520 = &iStack_4f8;
  uVar12 = func_0x00e0bfbc(auStack_5c4);
  uVar16 = uStack_5d4;
  if (cVar3 == '\0') {
    uStack_5c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_5c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_5c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_5c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_5c0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    uVar16 = uStack_5d4;
  }
  uStack_5d4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_5c0 = 0xffffffff;
  iVar8 = AudioManager::LoadMusic(uVar12,uStack_5d4._4_4_);
  uStack_5d4 = uVar16;
  uStack_5c0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_5d4,0);
  if (iVar9 != 0) {
    uStack_5c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5dc,4);
    uStack_5c0 = 0xffffffff;
    iStack_5c8 = (*(code *)*puStack_5d8)(uStack_5dc);
    if (iStack_5c8 == 0) {
      uStack_5c0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_5e4);
      puStack_5f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_5fc = (int *)PTR_DAT_0127c380;
      puStack_600 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_5f8 = iVar8;
    }
    do {
      uStack_5c0 = uVar13;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_5c8);
      uStack_5c0 = 0xe;
      iVar4 = (*(code *)*puStack_5e0)(uStack_5e4);
      if (iVar4 == 0) goto LAB_000658ee;
      uStack_5c0 = 1;
      func_0x00e97d9c(&uStack_5ec,0,*puStack_5f0,iStack_5c8);
      uStack_5c0 = 2;
      uVar13 = (*(code *)*puStack_5e8)(uStack_5ec);
      uStack_5c0 = 3;
      iVar4 = func_0x00055ca4(uVar13,*puStack_5f4);
      if (iVar4 == 0) {
        uStack_5c0 = 4;
        iVar4 = func_0x00e899f0();
      }
      uStack_5c0 = 5;
      iStack_604 = UnityEngine.Object::get_name(iVar4,0);
      iVar4 = iStack_5f8;
      if (iStack_5f8 == 0) {
        uStack_5c0 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_5c0 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar4,0);
      if (((*(byte *)(*piStack_5fc + 0xad) & 1) != 0) && (*(int *)(*piStack_5fc + 0x60) == 0)) {
        uStack_5c0 = 8;
        uStack_608 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_608;
      }
      uStack_5c0 = 9;
      uStack_620 = 0;
      uVar13 = System.String::Concat(0,*puStack_600,uVar13,iStack_5cc);
      iVar4 = iStack_604;
      if (iStack_604 == 0) {
        uStack_5c0 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_05;
        iVar4 = extraout_r2_08;
      }
      uStack_5c0 = 0xb;
      iVar4 = System.String::Equals(iVar4,uVar13,0);
      uVar16 = CONCAT44(puStack_5f0,&uStack_5e4);
      uVar13 = 0xd;
    } while (iVar4 == 0);
    iVar4 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5c0 = 0xffffffff;
      iVar5 = func_0x00e91ac4(iStack_5c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_5d4;
      if (iVar5 != 0) {
        uStack_5c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)puVar2);
        uStack_5c0 = 0xffffffff;
        (*(code *)*puStack_5d8)(uStack_5dc);
        uVar16 = uStack_5d4;
      }
      uStack_5d4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_5d4._0_4_ = (undefined4)uVar16;
      if ((iVar4 == 0x6d) || (iVar4 != 0x76)) {
        uStack_5c0 = 0xffffffff;
        uStack_620 = uStack_588;
        iStack_61c = iStack_5cc;
        AudioManager::PlaySoundAt((undefined4)uStack_5d4,uStack_5d4._4_4_,uStack_590,uStack_58c);
        uStack_5d4 = uVar16;
        uVar16 = uStack_5d4;
      }
      uStack_5d4 = uVar16;
      func_0x00e0bfa4(auStack_5c4);
      if (iVar8 == iStack_584) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar4 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_5c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5c0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_628 = extraout_r3_05 << 4;
  uStack_624 = 0x6592d;
  iStack_62c = 0x7a;
  uStack_634 = 0xffffffff;
  uStack_640 = 0x141c41c;
  iStack_644 = 0x3d00;
  uVar7 = (uint)bRam0141c424;
  iStack_63c = iVar4;
  iStack_638 = iVar5;
  iStack_630 = iVar8;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar5 = AudioManager::LoadSound(uVar7,extraout_r1_06);
  iVar4 = extraout_r3_05;
  if (iVar5 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_648 = 0;
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,iStack_61c);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar13,0);
    if (iVar8 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar13 = UnityEngine.Component::get_transform(iStack_644,0);
      if (iVar9 != 0) {
        iVar4 = 0;
        UnityEngine.Transform::set_parent(iVar9,uVar13,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar9 != 0) {
          uStack_648 = 0;
          UnityEngine.Transform::set_position(iVar9,extraout_r2_09,extraout_r3_05,uStack_620);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar13,0);
          if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar6 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar6,iVar5,0);
            iVar4 = iStack_644;
            UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iStack_644 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar6,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar6,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
            UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar4 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar6,0x42c80000,0);
            uVar11 = UnityEngine.AudioClip::get_length(iVar5,0);
            puVar15 = &uStack_620;
            uVar13 = uStack_634;
            iVar4 = iStack_630;
            iVar5 = iStack_62c;
            iVar9 = iStack_628;
            uVar12 = uStack_624;
code_r0x0051c0d4:
            puVar15[-1] = uVar12;
            puVar15[-2] = iVar9;
            puVar15[-3] = iVar5;
            puVar15[-4] = iVar4;
            puVar15[-5] = uVar13;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar8,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar6 = (int *)(*pcRam01424a64)(iVar8,uVar11);
            return piVar6;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uStack_64c = 0x65b5b;
  ppiVar14 = &piStack_650;
  puStack_6bc = auStack_720;
  iStack_6c8 = iRam00065ed0 + 0x65b94;
  uVar7 = (uint)bRam0141c434;
  puStack_6cc = PTR____gxx_personality_sj0_0127c070;
  iStack_6c0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_6c4 = ppiVar14;
  piStack_650 = &iStack_628;
  func_0x00e0bfbc(auStack_6e4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_6e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_6e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_6e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_6e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_6e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_6e0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    bRam0141c434 = 1;
  }
  uStack_6e0 = 0xffffffff;
  iStack_6ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_6e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_6ec,0);
  uStack_6e0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(uVar13,0);
  if (iVar5 == 0) {
    uStack_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_6e0 = 0xffffffff;
    func_0x00047c54(iVar4);
LAB_00065eba:
    uStack_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_6e0 = 0xffffffff;
    uVar13 = 0x65ecf;
    piVar6 = (int *)func_0x00e0bfa0();
    iVar4 = 0x24;
    ppiVar14 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,4);
    uStack_6e0 = 0xffffffff;
    iStack_6e8 = (*(code *)*puStack_6f0)(uStack_6f4);
    if (iStack_6e8 == 0) {
      uStack_6e0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_6fc);
      puStack_710 = (undefined4 *)PTR_DAT_0127c754;
      puStack_714 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_718 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_6e0 = uVar7;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_6e8);
      uStack_6e0 = 0xe;
      iVar4 = (*(code *)*puStack_6f8)(uStack_6fc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_6e0 = 1;
      func_0x00e97d9c(&uStack_70c,0,*puStack_710,iStack_6e8);
      uStack_6e0 = 2;
      uVar13 = (*(code *)*puStack_708)(uStack_70c);
      uStack_6e0 = 3;
      iVar4 = func_0x00055ca4(uVar13,*puStack_714);
      if (iVar4 == 0) {
        uStack_6e0 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_07;
      }
      uStack_6e0 = 5;
      iStack_71c = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_6e0 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_6e0 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_718,0);
      uVar16 = CONCAT44(puStack_710,&uStack_6fc);
      uVar7 = 0xd;
      if (iVar4 != 0) {
        uStack_6e0 = 8;
        iStack_71c = UnityEngine.Component::get_gameObject(iStack_71c,0);
        if (iStack_6ec == 0) {
          uStack_6e0 = 9;
          func_0x00e899f0();
        }
        uStack_6e0 = 10;
        func_0x00e97d5c(&uStack_704,0x1e,iStack_6ec);
        uStack_6e0 = 0xb;
        (*(code *)*puStack_700)(uStack_704,iStack_71c);
        uVar7 = 0xd;
        uVar16 = CONCAT44(puStack_710,&uStack_6fc);
      }
    }
    uStack_6e0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_6e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_6e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_6f4,0,*(undefined4 *)puVar2);
      uStack_6e0 = 0xffffffff;
      (*(code *)*puStack_6f0)(uStack_6f4);
    }
    if (iStack_6ec == 0) goto LAB_00065eba;
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,0x17,iStack_6ec);
    uStack_6e0 = 0xffffffff;
    iVar4 = (*(code *)*puStack_6f0)(uStack_6f4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar4 < 1) {
      piVar6 = (int *)func_0x00e0bfa4(auStack_6e4);
      return piVar6;
    }
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,0x15,iStack_6ec);
    uStack_6e0 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_6f0)(uStack_6f4,0);
    iVar4 = *(int *)puVar2;
    uStack_6e0 = 0xffffffff;
    uVar13 = 0x65e73;
  }
  pppiStack_794 = &ppiStack_728;
  puStack_78c = auStack_7c0;
  iStack_798 = _DAT_00066000 + 0x65f0a;
  puStack_79c = PTR____gxx_personality_sj0_0127c070;
  iStack_790 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_728 = ppiVar14;
  uStack_724 = uVar13;
  func_0x00e0bfbc(auStack_7b4);
  if (piVar6 != (int *)0x0) {
    if (*piVar6 == iVar4) goto LAB_00065f66;
    uStack_7b0 = 0xffffffff;
    func_0x00e89e94(&iStack_7bc,*(undefined4 *)(*piVar6 + 0x18),iVar4);
    uStack_7b0 = 1;
    func_0x00e89b0c(iStack_7bc);
    uStack_7b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_7bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_7bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        func_0x00e0c148((undefined *)(iStack_7bc + -0xc),auStack_7b8);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_7b4);
  return piVar6;
}



// void ShotGun__Loop (ShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xce8c0

void ShotGun::Loop(void)

{
  return;
}



// void ShotGun__Attack (ShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xce8c8

/* WARNING: Removing unreachable block (ram,0x000d3edc) */
/* WARNING: Removing unreachable block (ram,0x000d42ae) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShotGun::Attack(int param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  float fVar14;
  undefined4 uVar15;
  ushort *puVar16;
  undefined *puVar17;
  undefined4 uVar18;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  int *extraout_r3;
  int *extraout_r3_00;
  int *extraout_r3_01;
  int *extraout_r3_02;
  int iVar19;
  uint uVar20;
  code *pcVar21;
  int iVar22;
  int iVar23;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  int extraout_s0_02;
  int extraout_s0_03;
  int extraout_s0_04;
  int extraout_s0_05;
  int extraout_s0_06;
  int extraout_s0_07;
  int extraout_s0_08;
  int extraout_s0_09;
  int extraout_s0_10;
  int extraout_s0_11;
  int extraout_s0_12;
  int extraout_s0_13;
  int extraout_s0_14;
  int extraout_s0_15;
  int extraout_s0_16;
  int extraout_s0_17;
  int extraout_s0_18;
  int extraout_s0_19;
  int extraout_s0_20;
  int extraout_s0_21;
  int extraout_s0_22;
  int extraout_s0_23;
  int extraout_s0_24;
  int extraout_s0_25;
  int extraout_s0_26;
  int extraout_s0_27;
  int extraout_s0_28;
  int extraout_s0_29;
  int extraout_s0_30;
  int extraout_s0_31;
  int extraout_s0_32;
  int extraout_s0_33;
  int extraout_s0_34;
  int extraout_s0_35;
  int extraout_s0_36;
  int extraout_s0_37;
  int extraout_s0_38;
  int extraout_s0_39;
  int extraout_s0_40;
  undefined4 extraout_s1;
  undefined8 uVar24;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d9;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  uint uStack_2f0;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  undefined8 *puStack_2e4;
  undefined4 uStack_2e0;
  uint uStack_2dc;
  undefined4 uStack_2d8;
  int iStack_2cc;
  int *piStack_2c8;
  int *piStack_2c4;
  undefined4 *puStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 *puStack_2b8;
  undefined *puStack_2b4;
  int iStack_2b0;
  int *piStack_2ac;
  int *piStack_2a8;
  undefined4 *puStack_2a4;
  int *piStack_2a0;
  int *piStack_29c;
  undefined4 *puStack_298;
  int *piStack_294;
  int iStack_290;
  int *piStack_28c;
  undefined4 *puStack_288;
  undefined4 *puStack_284;
  undefined8 uStack_280;
  undefined4 uStack_278;
  undefined4 uStack_274;
  int iStack_270;
  undefined8 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  uint uStack_260;
  undefined2 auStack_25c [2];
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined2 auStack_24c [2];
  undefined4 uStack_248;
  undefined4 uStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined2 auStack_22c [2];
  int iStack_228;
  undefined2 auStack_224 [2];
  undefined2 auStack_220 [2];
  undefined2 auStack_21c [2];
  uint uStack_218;
  undefined4 uStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined8 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined1 auStack_188 [4];
  undefined4 uStack_184;
  undefined4 auStack_180 [2];
  undefined4 uStack_178;
  int iStack_174;
  undefined8 *puStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined8 uStack_144;
  undefined8 uStack_13c;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141cb68;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_2f0;
  iStack_78 = _DAT_000d3824 + 0xd2906;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000d3828 | 1) + 0xd291a;
  iStack_a8 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x635);
    *(undefined4 *)PTR_DAT_0127d5b8 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x5fb);
    *(undefined4 *)PTR_DAT_0127d440 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x636);
    *(undefined4 *)PTR_DAT_0127d5bc = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x136);
    cRam0141cb68 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
  }
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_134 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_144 = 0;
  uStack_13c = 0;
  iStack_104 = 0;
  uStack_150 = 0;
  uStack_108 = 0;
  uStack_148 = 0;
  uStack_90 = 0xffffffff;
  iVar8 = AudioManager::GetInstance(0,0);
  piStack_2c4 = (int *)PTR_DAT_0127c380;
  uVar7 = *(undefined4 *)(iStack_a8 + 0x100);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  uStack_2f0 = 0;
  uVar7 = System.String::Concat
                    (0,*(undefined4 *)PTR_DAT_0127d5b8,uVar7,*(undefined4 *)PTR_DAT_0127d440);
  iVar9 = extraout_s0;
  if (*(int *)(iStack_a8 + 0x40) == 0) goto LAB_000d3dde;
  uVar20 = 0xffffffff;
  uStack_90 = 0xffffffff;
  iVar9 = Player::GetTransform(*(int *)(iStack_a8 + 0x40),0);
  if (iVar9 != 0) {
    uStack_90 = 0xffffffff;
    iVar9 = UnityEngine.Transform::get_position(&uStack_15c,iVar9,0);
    if (iVar8 == 0) goto LAB_000d3dde;
    uStack_90 = 0xffffffff;
    uStack_2f0 = uStack_154;
    uStack_2ec = 0;
    AudioManager::PlaySoundAt(iVar8,uVar7,uStack_15c,uStack_158);
    piStack_29c = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    iVar9 = extraout_s0_00;
    if (iVar8 == 0) goto LAB_000d3dde;
    uStack_90 = 0xffffffff;
    iVar8 = GameApp::GetUserState(iVar8,0);
    uVar20 = 0xffffffff;
    if (iVar8 != 0) {
      uStack_90 = 0xffffffff;
      UserState::UseEnegy(iVar8,*(undefined4 *)(iStack_a8 + 0xa4),0);
      uStack_90 = 0xffffffff;
      piVar10 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5bc,0);
      piVar11 = (int *)0x0;
      if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
        piVar11 = piVar10;
      }
      iVar9 = extraout_s0_01;
      if (*(int *)(iStack_a8 + 0x24) == 0) goto LAB_000d3dde;
      uStack_90 = 0xffffffff;
      UnityEngine.Transform::get_position(&uStack_168,*(int *)(iStack_a8 + 0x24),0);
      uStack_90 = 0xffffffff;
      UnityEngine.Quaternion::get_identity(&uStack_178,0,0);
      uStack_90 = 0xffffffff;
      uStack_2f0 = uStack_160;
      uStack_2ec = uStack_178;
      uStack_2e8 = iStack_174;
      puStack_2e4 = puStack_170;
      uStack_2e0 = uStack_16c;
      uStack_2dc = 0;
      piVar11 = (int *)UnityEngine.Object::Instantiate(0,piVar11,uStack_168,uStack_164);
      iVar9 = extraout_s0_02;
      if ((piVar11 == (int *)0x0) || (*piVar11 != *(int *)PTR_DAT_0127c750)) {
        *(undefined4 *)(iStack_a8 + 0x2c) = 0;
        goto LAB_000d3dde;
      }
      *(int **)(iStack_a8 + 0x2c) = piVar11;
      if (piVar11 == (int *)0x0) goto LAB_000d3dde;
      uStack_90 = 0xffffffff;
      iVar9 = UnityEngine.GameObject::get_transform(piVar11,0);
      iVar8 = iStack_a8;
      uVar20 = uStack_160;
      if (iVar9 != 0) {
        uStack_90 = 0xffffffff;
        UnityEngine.Transform::set_parent(iVar9,*(undefined4 *)(iStack_a8 + 0x24),0);
        uStack_90 = 0xffffffff;
        Weapon::SetLastAttackTimeShared(iVar8);
        uStack_90 = 0xffffffff;
        uVar7 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iStack_a8 + 0xc) = uVar7;
        puVar17 = PTR_DAT_0127ccb4;
        *(undefined1 *)(iStack_a8 + 0x108) = 1;
        uStack_90 = 0xffffffff;
        iVar8 = func_0x00e919f4(*(undefined4 *)puVar17);
        uStack_90 = 0xffffffff;
        iVar9 = Timer::_ctor(iVar8,0);
        *(int *)(iStack_a8 + 0x104) = iVar8;
        if (iVar8 != 0) {
          uStack_90 = 0xffffffff;
          uVar24 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iStack_a8 + 0x98)),
                                   CONCAT44(extraout_s1,_UNK_000d2ed8),2,0x20);
          Timer::SetTimer(iVar8,(int)uVar24,0,0);
          puVar17 = PTR_DAT_0127d284;
          uStack_90 = 0xffffffff;
          iStack_2b0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
          uStack_90 = 0xffffffff;
          System.Collections.Hashtable::_ctor(iStack_2b0,0);
          uStack_90 = 0xffffffff;
          iStack_a4 = func_0x00e919f4(*(undefined4 *)puVar17);
          uStack_90 = 0xffffffff;
          System.Collections.Hashtable::_ctor(iStack_a4,0);
          piStack_294 = (int *)PTR_DAT_0127d27c;
          puStack_298 = (undefined4 *)PTR_DAT_0127d274;
          piStack_28c = (int *)PTR_DAT_0127cc1c;
          piStack_2a0 = (int *)PTR_DAT_0127cac4;
          puStack_2a4 = (undefined4 *)PTR_DAT_0127cf98;
          puStack_2bc = (undefined4 *)PTR_DAT_0127d268;
          puStack_2b8 = (undefined4 *)PTR_DAT_0127ca9c;
          piStack_2ac = (int *)PTR_DAT_0127cb64;
          piStack_2a8 = (int *)PTR_DAT_0127c318;
          puStack_2b4 = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
          puStack_2c0 = (undefined4 *)PTR_DAT_0127d374;
          puVar12 = (undefined4 *)0x0;
          do {
            uStack_90 = 0xffffffff;
            puStack_288 = puVar12;
            iStack_290 = func_0x00e919f4(*piStack_294);
            uStack_90 = 0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(iStack_290,*puStack_298);
            iVar8 = iStack_a8;
            uStack_90 = 0xffffffff;
            iVar13 = UnityEngine.Random::Range(0,0,*(undefined4 *)(iStack_a8 + 0x110),0);
            iVar9 = iStack_a8;
            iVar22 = *(int *)(iVar8 + 0x110);
            uStack_90 = 0xffffffff;
            iVar8 = UnityEngine.Random::Range(0,0,*(undefined4 *)(iStack_a8 + 0x114),0);
            iVar19 = *(int *)(iVar9 + 0x114);
            iVar23 = *(int *)(iStack_a8 + 0x18);
            iVar9 = extraout_s0_03;
            if (*(int *)(iStack_a8 + 0x20) == 0) goto LAB_000d3dde;
            uStack_90 = 0xffffffff;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      (auStack_180,*(int *)(iStack_a8 + 0x20),0);
            uVar18 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar18,auStack_180[0]);
            uStack_90 = 0xffffffff;
            uVar7 = UnityEngine.Screen::get_height(0,0);
            iVar9 = extraout_s0_04;
            if (*(int *)(iStack_a8 + 0x20) == 0) goto LAB_000d3dde;
            iVar13 = iVar13 - iVar22 / 2;
            iVar8 = iVar8 - iVar19 / 2;
            uStack_90 = 0xffffffff;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      (auStack_188,*(int *)(iStack_a8 + 0x20),0);
            uVar24 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uVar26 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
            uVar25 = FloatVectorSub(uVar24,CONCAT44(extraout_s1_00,uStack_184),2,0x20);
            uStack_190 = 0;
            uVar27 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            uStack_194 = 0;
            uStack_18c = 0;
            uVar24 = FloatVectorAdd(uVar26,unaff_d9,2);
            uStack_90 = 0xffffffff;
            uStack_2f0 = 0;
            uVar25 = FloatVectorAdd(uVar27,uVar25,2);
            iVar9 = UnityEngine.Vector3::_ctor(&uStack_194,(int)uVar24,(int)uVar25,0x3dcccccd);
            if (iVar23 == 0) goto LAB_000d3dde;
            uStack_90 = 0xffffffff;
            uStack_2f0 = uStack_18c;
            uStack_2ec = 0;
            iVar9 = UnityEngine.Camera::ScreenToWorldPoint(&uStack_1a0,iVar23,uStack_194,uStack_190)
            ;
            uVar20 = uStack_198;
            uVar15 = uStack_19c;
            uVar7 = uStack_1a0;
            if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_000d3dde;
            uStack_90 = 0xffffffff;
            UnityEngine.Transform::get_position(&uStack_1ac,*(int *)(iStack_a8 + 0x1c),0);
            uStack_90 = 0xffffffff;
            uStack_2f0 = uVar20;
            uStack_2ec = uStack_1ac;
            uStack_2e8 = iStack_1a8;
            puStack_2e4 = puStack_1a4;
            uStack_2e0 = 0;
            UnityEngine.Vector3::op_Subtraction(&uStack_1b8,0,uVar7,uVar15);
            uStack_148 = uStack_1b0;
            uStack_150 = uStack_1b8;
            uStack_90 = 0xffffffff;
            iVar9 = UnityEngine.Vector3::get_normalized(&uStack_1c4,&uStack_150,0);
            uVar3 = uStack_1bc;
            uVar7 = uStack_1c0;
            uVar20 = uStack_1c4;
            if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_000d3dde;
            uStack_90 = 0xffffffff;
            UnityEngine.Transform::get_position(&uStack_1d0,*(int *)(iStack_a8 + 0x1c),0);
            uStack_90 = 0xffffffff;
            uStack_2f0 = uVar3;
            uStack_2ec = 0x3fe66666;
            uStack_2e8 = 0;
            UnityEngine.Vector3::op_Multiply(&uStack_1dc,0,uVar20,uVar7);
            uStack_90 = 0xffffffff;
            uStack_2f0 = uStack_1c8;
            uStack_2ec = uStack_1dc;
            uStack_2e8 = uStack_1d8;
            puStack_2e4 = (undefined8 *)uStack_1d4;
            uStack_2e0 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_1e8,0,uStack_1d0,uStack_1cc);
            uStack_90 = 0xffffffff;
            uStack_2f0 = uVar20;
            uStack_2ec = uVar7;
            uStack_2e8 = uVar3;
            puStack_2e4 = (undefined8 *)0x0;
            UnityEngine.Ray::_ctor(&uStack_118,uStack_1e8,uStack_1e4,uStack_1e0);
            iVar8 = iStack_104;
            uVar5 = uStack_108;
            iVar9 = *piStack_28c;
            uVar7 = (undefined4)uStack_118;
            uVar15 = uStack_118._4_4_;
            uVar4 = (undefined4)uStack_110;
            uVar20 = uStack_110._4_4_;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              uStack_90 = 0xffffffff;
              func_0x00e97f1c(iVar9,0xffffffff,uStack_118._4_4_,(undefined4)uStack_110);
              iVar9 = *piStack_28c;
            }
            iVar9 = *(int *)(iVar9 + 0x50);
            uStack_90 = 0xffffffff;
            uStack_2e0 = 0x447a0000;
            puStack_2e4 = &uStack_144;
            uStack_2e8 = iVar8;
            uStack_2f0 = uVar20;
            uStack_2ec = uVar5;
            uStack_2d8 = 0;
            uStack_2dc = 1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                         1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                         1 << (*(uint *)(iVar9 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                         1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                         1 << (*(uint *)(iVar9 + 0x40) & 0x1f);
            iVar13 = UnityEngine.Physics::Raycast(0,uVar7,uVar15,uVar4);
            iVar9 = extraout_s0_05;
            if (iVar13 != 1) goto LAB_000d3a2a;
            if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) && (*(int *)(*piStack_29c + 0x60) == 0))
            {
              uStack_90 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_90 = 0xffffffff;
            iVar13 = GameApp::GetInstance(0,0);
            iVar9 = extraout_s0_06;
            if (iVar13 == 0) goto LAB_000d3dde;
            uStack_90 = 0xffffffff;
            iVar13 = GameApp::GetGameMode(iVar13,0);
            iVar9 = extraout_s0_07;
            if (iVar13 == 0) goto LAB_000d3dde;
            uStack_90 = 0xffffffff;
            iVar9 = GameMode::IsVSMode(iVar13,0);
            if (iVar9 == 1) {
              if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_29c + 0x60) == 0)) {
                uStack_90 = 0xffffffff;
                func_0x00e97f1c();
              }
              uStack_90 = 0xffffffff;
              iVar13 = GameApp::GetInstance(0,0);
              iVar9 = extraout_s0_08;
              if (iVar13 == 0) goto LAB_000d3dde;
              uStack_90 = 0xffffffff;
              iVar13 = GameApp::GetGameMode(iVar13,0);
              iVar9 = extraout_s0_09;
              if (iVar13 == 0) goto LAB_000d3dde;
              uStack_90 = 0xffffffff;
              iVar9 = GameMode::IsTeamMode(iVar13,0);
              if (iVar9 != 1) goto LAB_000d32de;
              uStack_90 = 0xffffffff;
              iVar13 = UnityEngine.RaycastHit::get_collider(&uStack_144,0);
              iVar9 = extraout_s0_10;
              if (iVar13 == 0) goto LAB_000d3dde;
              uStack_90 = 0xffffffff;
              iVar13 = UnityEngine.Component::get_gameObject(iVar13,0);
              iVar9 = extraout_s0_11;
              if (iVar13 == 0) goto LAB_000d3dde;
              uStack_90 = 0xffffffff;
              iVar9 = UnityEngine.GameObject::get_layer(iVar13,0);
              iVar13 = *piStack_28c;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                uStack_90 = 0xffffffff;
                func_0x00e97f1c();
                iVar13 = *piStack_28c;
              }
              if (iVar9 != *(int *)(*(int *)(iVar13 + 0x50) + 0x24)) goto LAB_000d32de;
              uStack_90 = 0xffffffff;
              iVar13 = UnityEngine.RaycastHit::get_collider(&uStack_144,0);
              iVar9 = extraout_s0_12;
              if (iVar13 == 0) goto LAB_000d3dde;
              uStack_90 = 0xffffffff;
              iVar13 = UnityEngine.Component::get_gameObject(iVar13,0);
              iVar9 = extraout_s0_13;
              if (iVar13 == 0) goto LAB_000d3dde;
              uStack_90 = 0xffffffff;
              uVar7 = UnityEngine.Object::get_name(iVar13,0);
              uStack_90 = 0xffffffff;
              uVar7 = System.Int32::Parse(0,uVar7,0);
              iVar9 = extraout_s0_14;
              if (*(int *)(iStack_a8 + 0x3c) == 0) goto LAB_000d3dde;
              uStack_90 = 0xffffffff;
              iVar13 = GameWorld::GetRemotePlayerByUserID(*(int *)(iStack_a8 + 0x3c),uVar7,0);
              iVar9 = extraout_s0_15;
              if (iVar13 != 0) {
                uStack_90 = 0xffffffff;
                iVar13 = Player::IsSameTeam(iVar13,*(undefined4 *)(iStack_a8 + 0x40),0);
                iVar9 = extraout_s0_16;
                if (iVar13 == 0) goto LAB_000d32de;
              }
            }
            else {
LAB_000d32de:
              uStack_90 = 0xffffffff;
              uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_144,0);
              uStack_90 = 0xffffffff;
              iVar13 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
              iVar9 = extraout_s0_17;
              if (iVar13 == 1) {
                uStack_90 = 0xffffffff;
                uVar7 = UnityEngine.RaycastHit::get_collider(&uStack_144,0);
                if (((*(byte *)(*piStack_2a0 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_2a0 + 0x60) == 0)) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97f1c();
                }
                uStack_90 = 0xffffffff;
                iVar13 = Enemy::GetEnemyByCollider(0,uVar7,0);
                iVar9 = extraout_s0_18;
                if (iVar13 == 0) goto LAB_000d3dde;
                uStack_90 = 0xffffffff;
                iVar19 = UnityEngine.Object::get_name(iVar13,0);
                iVar9 = extraout_s0_19;
                if (iVar19 == 0) goto LAB_000d3dde;
                uStack_90 = 0xffffffff;
                iVar9 = System.String::StartsWith(iVar19,*puStack_2a4,0);
                if (iVar9 == 1) {
                  if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_29c + 0x60) == 0)) {
                    uStack_90 = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  uStack_90 = 0xffffffff;
                  iVar19 = GameApp::GetInstance(0,0);
                  iVar9 = extraout_s0_20;
                  if (iVar19 == 0) goto LAB_000d3dde;
                  uStack_90 = 0xffffffff;
                  iVar19 = GameApp::GetGameWorld(iVar19,0);
                  uStack_90 = 0xffffffff;
                  uVar7 = UnityEngine.Object::get_name(iVar13,0);
                  iVar9 = extraout_s0_21;
                  if (iVar19 == 0) goto LAB_000d3dde;
                  uStack_90 = 0xffffffff;
                  iVar19 = GameWorld::GetEnemyByID(iVar19,uVar7,0);
                  iVar9 = extraout_s0_22;
                  if (iVar19 == 0) goto LAB_000d3dde;
                  uStack_90 = 0xffffffff;
                  iVar13 = Enemy::GetState(iVar19,0);
                  iVar22 = *piStack_2a0;
                  iVar9 = extraout_s0_23;
                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                    uStack_90 = 0xffffffff;
                    iVar9 = func_0x00e97f1c();
                    iVar22 = *piStack_2a0;
                  }
                  iVar23 = iStack_290;
                  if (iVar13 != *(int *)(*(int *)(iVar22 + 0x50) + 0x14)) {
                    if (iStack_290 == 0) goto LAB_000d3dde;
                    uStack_90 = 0xffffffff;
                    func_0x00e97d5c(&uStack_d8,8);
                    uStack_90 = 0xffffffff;
                    iVar13 = (*(code *)*puStack_d4)(uStack_d8,iVar19);
                    iVar9 = extraout_s0_24;
                    if (iVar13 == 0) {
                      uStack_90 = 0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (iVar23,iVar19,*puStack_2bc);
                      uStack_90 = 0xffffffff;
                      iVar8 = func_0x00e919f4(*puStack_2b8);
                      uStack_90 = 0xffffffff;
                      DamageProperty::_ctor(iVar8,0);
                      uStack_90 = 0xffffffff;
                      UnityEngine.Ray::get_direction(&uStack_1f4,&uStack_118,0);
                      uStack_90 = 0xffffffff;
                      uStack_2f0 = uStack_1ec;
                      uStack_2ec = 0x40000000;
                      uStack_2e8 = 0;
                      iVar9 = UnityEngine.Vector3::op_Multiply(&uStack_200,0,uStack_1f4,uStack_1f0);
                      if (iVar8 == 0) goto LAB_000d3dde;
                      *(undefined4 *)(iVar8 + 0x10) = uStack_1f8;
                      *(undefined8 *)(iVar8 + 8) = uStack_200;
                      uStack_90 = 0xffffffff;
                      iVar13 = Enemy::GetTransform(iVar19,0);
                      iVar9 = extraout_s0_25;
                      if (iVar13 == 0) goto LAB_000d3dde;
                      uStack_90 = 0xffffffff;
                      iVar9 = UnityEngine.Transform::get_position(&uStack_20c,iVar13,0);
                      if (*(int *)(iStack_a8 + 0x40) == 0) goto LAB_000d3dde;
                      uStack_90 = 0xffffffff;
                      iVar13 = Player::GetTransform(*(int *)(iStack_a8 + 0x40),0);
                      iVar9 = extraout_s0_26;
                      if (iVar13 == 0) goto LAB_000d3dde;
                      uStack_90 = 0xffffffff;
                      UnityEngine.Transform::get_position(&uStack_218,iVar13,0);
                      uStack_90 = 0xffffffff;
                      uStack_2f0 = uStack_218;
                      uStack_2ec = uStack_214;
                      uStack_2e8 = iStack_210;
                      puStack_2e4 = (undefined8 *)0x0;
                      fVar14 = (float)UnityEngine.Vector3::Distance
                                                (0,uStack_20c,uStack_208,uStack_204);
                      uVar24 = CONCAT44(extraout_s1_01,*(undefined4 *)(iStack_a8 + 0x80));
                      if (fVar14 <= *(float *)(iStack_a8 + 0x5c)) {
                        uVar24 = FloatVectorMult(uVar24,0x3e0000003e000000,2,0x20);
                      }
                      else {
                        uVar25 = FloatVectorSub(CONCAT44(fVar14,fVar14),
                                                CONCAT44(extraout_s3_00,*(float *)(iStack_a8 + 0x5c)
                                                        ),2,0x20);
                        uVar26 = FPToFixed(uVar24,0,0,3,0x20);
                        uVar24 = FloatVectorMult(uVar25,CONCAT44(extraout_s1_01,
                                                                 *(undefined4 *)(iStack_a8 + 0x10c))
                                                 ,2,0x20);
                        uVar25 = FixedToFP(uVar26,0,0,0,0x20);
                        uVar24 = FloatVectorSub(0x3f8000003f800000,uVar24,2,0x20);
                        uVar24 = FloatVectorMult(uVar25,uVar24,2,0x20);
                        uVar24 = FloatVectorMult(uVar24,0x3e0000003e000000,2,0x20);
                      }
                      uVar24 = FPToFixed(uVar24,0,0,3,0x20);
                      iVar9 = (int)uVar24;
                      *(int *)(iVar8 + 0x14) = iVar9;
                      if (0 < iVar9) {
                        uStack_90 = 0xffffffff;
                        auStack_21c[0] = Enemy::get_EnemyID(iVar19,0);
                        uStack_90 = 0xffffffff;
                        uVar7 = func_0x00e91990(*piStack_2ac,auStack_21c);
                        iVar13 = iStack_2b0;
                        iVar9 = extraout_s0_38;
                        if (iStack_2b0 == 0) goto LAB_000d3dde;
                        uStack_90 = 0xffffffff;
                        func_0x00e97d5c(&uStack_d8,0x23);
                        uStack_90 = 0xffffffff;
                        iVar9 = (*(code *)*puStack_d4)(uStack_d8,uVar7);
                        uStack_90 = 0xffffffff;
                        uVar6 = Enemy::get_EnemyID(iVar19,0);
                        piVar11 = piStack_2ac;
                        if (iVar9 != 1) {
                          uStack_90 = 0xffffffff;
                          auStack_22c[0] = uVar6;
                          iStack_290 = func_0x00e91990(*piStack_2ac,auStack_22c);
                          uStack_230 = *(undefined4 *)(iVar8 + 0x14);
                          uStack_90 = 0xffffffff;
                          uVar7 = func_0x00e91990(*piStack_2a8,&uStack_230);
                          uVar18 = 0x21;
                          goto LAB_000d3a12;
                        }
                        uStack_90 = 0xffffffff;
                        auStack_220[0] = uVar6;
                        iStack_290 = func_0x00e91990(*piStack_2ac,auStack_220);
                        uStack_90 = 0xffffffff;
                        auStack_224[0] = Enemy::get_EnemyID(iVar19,0);
                        uStack_90 = 0xffffffff;
                        uVar7 = func_0x00e91990(*piVar11,auStack_224);
                        uStack_90 = 0xffffffff;
                        func_0x00e97d5c(&uStack_d8,0x1e,iVar13);
                        uStack_90 = 0xffffffff;
                        piVar11 = (int *)(*(code *)*puStack_d4)(uStack_d8,uVar7);
                        iVar9 = extraout_s0_39;
                        if (piVar11 == (int *)0x0) goto LAB_000d3dde;
                        iVar8 = *(int *)(iVar8 + 0x14);
                        if (*(int *)(*piVar11 + 0x18) != *(int *)(*piStack_2a8 + 0x18)) {
                          uStack_90 = 0xffffffff;
                          iStack_2cc = iVar8;
                          piStack_2c8 = piVar11;
                          func_0x00e89e94(&iStack_100);
                          uStack_90 = 1;
                          func_0x00e89b0c(iStack_100);
                          uStack_90 = 2;
                          func_0x00e89944();
                          piVar11 = piStack_2c8;
                          iVar8 = iStack_2cc;
                          if ((undefined *)(iStack_100 + -0xc) != puStack_2b4) {
                            piVar10 = (int *)(iStack_100 + -4);
                            DataMemoryBarrier(0x1b);
                            do {
                              ExclusiveAccess(piVar10);
                              iVar9 = *piVar10;
                              bVar1 = (bool)hasExclusiveAccess(piVar10);
                            } while (!bVar1);
                            *piVar10 = iVar9 + -1;
                            DataMemoryBarrier(0x1b);
                            if (iVar9 < 1) {
                              __ZNSs4_Rep10_M_destroyERKSaIcE
                                        ((undefined *)(iStack_100 + -0xc),&uStack_d8);
                            }
                          }
                        }
                        uStack_90 = 0xffffffff;
                        piVar11 = (int *)func_0x00e91bd4(piVar11);
                        iStack_228 = *piVar11 + iVar8;
                        uStack_90 = 0xffffffff;
                        uVar7 = func_0x00e91990(*piStack_2a8,&iStack_228);
                        uStack_90 = 0xffffffff;
                        func_0x00e97d5c(&uStack_d8,0x1f,iStack_2b0);
                        pcVar21 = (code *)*puStack_d4;
LAB_000d3a24:
                        uStack_90 = 0xffffffff;
                        iVar9 = (*pcVar21)(uStack_d8,iStack_290,uVar7);
                      }
                    }
                  }
                }
                else {
                  uStack_90 = 0xffffffff;
                  iVar9 = UnityEngine.GameObject::get_layer(iVar13,0);
                  iVar19 = *piStack_28c;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    uStack_90 = 0xffffffff;
                    func_0x00e97f1c();
                    iVar19 = *piStack_28c;
                  }
                  if (iVar9 == *(int *)(*(int *)(iVar19 + 0x50) + 0x24)) {
                    if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_29c + 0x60) == 0)) {
                      uStack_90 = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    uStack_90 = 0xffffffff;
                    iVar19 = GameApp::GetInstance(0,0);
                    iVar9 = extraout_s0_27;
                    if (iVar19 == 0) goto LAB_000d3dde;
                    uStack_90 = 0xffffffff;
                    iVar19 = GameApp::GetGameMode(iVar19,0);
                    iVar9 = extraout_s0_28;
                    if (iVar19 == 0) goto LAB_000d3dde;
                    uStack_90 = 0xffffffff;
                    iVar22 = GameMode::IsVSMode(iVar19,0);
                    iVar19 = iStack_a4;
                    iVar9 = extraout_s0_29;
                    if (iVar22 == 1) {
                      uStack_90 = 0xffffffff;
                      uVar7 = UnityEngine.Object::get_name(iVar13,0);
                      uStack_90 = 0xffffffff;
                      uVar7 = System.Int32::Parse(0,uVar7,0);
                      piVar11 = piStack_2a8;
                      uStack_90 = 0xffffffff;
                      uStack_234 = uVar7;
                      uVar15 = func_0x00e91990(*piStack_2a8,&uStack_234);
                      iVar9 = extraout_s0_30;
                      if (iVar19 == 0) goto LAB_000d3dde;
                      uStack_90 = 0xffffffff;
                      func_0x00e97d5c(&uStack_d8,0x23,iStack_a4);
                      uStack_90 = 0xffffffff;
                      iVar9 = (*(code *)*puStack_d4)(uStack_d8,uVar15);
                      iVar8 = iStack_a4;
                      if (iVar9 == 1) {
                        uStack_90 = 0xffffffff;
                        uStack_238 = uVar7;
                        iStack_290 = func_0x00e91990(*piVar11,&uStack_238);
                        uStack_90 = 0xffffffff;
                        uStack_23c = uVar7;
                        uVar7 = func_0x00e91990(*piVar11,&uStack_23c);
                        uStack_90 = 0xffffffff;
                        func_0x00e97d5c(&uStack_d8,0x1e,iVar8);
                        uStack_90 = 0xffffffff;
                        piVar10 = (int *)(*(code *)*puStack_d4)(uStack_d8,uVar7);
                        iVar9 = extraout_s0_31;
                        if (piVar10 != (int *)0x0) {
                          unaff_d9 = CONCAT44(uVar18,*(undefined4 *)(iStack_a8 + 0x80));
                          if (*(int *)(*piVar10 + 0x18) != *(int *)(*piVar11 + 0x18)) {
                            uStack_90 = 0xffffffff;
                            piStack_2c8 = piVar10;
                            func_0x00e89e94(&iStack_fc);
                            uStack_90 = 3;
                            func_0x00e89b0c(iStack_fc);
                            uStack_90 = 4;
                            func_0x00e89944();
                            piVar10 = piStack_2c8;
                            if ((undefined *)(iStack_fc + -0xc) != puStack_2b4) {
                              piVar11 = (int *)(iStack_fc + -4);
                              DataMemoryBarrier(0x1b);
                              do {
                                ExclusiveAccess(piVar11);
                                iVar8 = *piVar11;
                                bVar1 = (bool)hasExclusiveAccess(piVar11);
                              } while (!bVar1);
                              *piVar11 = iVar8 + -1;
                              DataMemoryBarrier(0x1b);
                              if (iVar8 < 1) {
                                __ZNSs4_Rep10_M_destroyERKSaIcE
                                          ((undefined *)(iStack_fc + -0xc),&uStack_d8);
                              }
                            }
                            piVar11 = piStack_2a8;
                          }
                          iVar13 = iStack_a4;
                          uVar24 = FPToFixed(unaff_d9,0,0,3,0x20);
                          uStack_90 = 0xffffffff;
                          piStack_2a8 = piVar11;
                          piVar10 = (int *)func_0x00e91bd4(piVar10);
                          iStack_240 = *piVar10 + (int)uVar24;
                          uStack_90 = 0xffffffff;
                          uVar7 = func_0x00e91990(*piVar11,&iStack_240);
                          uVar18 = 0x1f;
                          iVar8 = iVar13;
LAB_000d3a12:
                          uStack_90 = 0xffffffff;
                          func_0x00e97d5c(&uStack_d8,uVar18,iVar13);
                          pcVar21 = (code *)*puStack_d4;
                          goto LAB_000d3a24;
                        }
                        goto LAB_000d3dde;
                      }
                      uStack_90 = 0xffffffff;
                      uStack_244 = uVar7;
                      uVar7 = func_0x00e91990(*piVar11,&uStack_244);
                      uVar24 = FPToFixed(CONCAT44(extraout_s1_02,*(undefined4 *)(iStack_a8 + 0x80)),
                                         0,0,3,0x20);
                      uStack_248 = (undefined4)uVar24;
                      uStack_90 = 0xffffffff;
                      uVar18 = func_0x00e91990(uStack_248,*piVar11,&uStack_248);
                      uStack_90 = 0xffffffff;
                      func_0x00e97d5c(&uStack_d8,0x21,iVar8);
                      uStack_90 = 0xffffffff;
                      iVar9 = (*(code *)*puStack_d4)(uStack_d8,uVar7,uVar18);
                      iVar8 = iVar19;
                    }
                  }
                  else {
                    uStack_90 = 0xffffffff;
                    iVar19 = UnityEngine.GameObject::get_layer(iVar13,0);
                    iVar22 = *piStack_28c;
                    iVar9 = extraout_s0_32;
                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                      uStack_90 = 0xffffffff;
                      iVar9 = func_0x00e97f1c();
                      iVar22 = *piStack_28c;
                    }
                    if (iVar19 == *(int *)(*(int *)(iVar22 + 0x50) + 0x40)) {
                      if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_29c + 0x60) == 0)) {
                        uStack_90 = 0xffffffff;
                        func_0x00e97f1c();
                      }
                      uStack_90 = 0xffffffff;
                      iVar19 = GameApp::GetInstance(0,0);
                      iVar9 = extraout_s0_33;
                      if (iVar19 == 0) goto LAB_000d3dde;
                      uStack_90 = 0xffffffff;
                      iVar19 = GameApp::GetGameMode(iVar19,0);
                      iVar9 = extraout_s0_34;
                      if (iVar19 == 0) goto LAB_000d3dde;
                      uStack_90 = 0xffffffff;
                      iVar22 = GameMode::get_ModePlay(iVar19,0);
                      iVar19 = iStack_a8;
                      iVar9 = extraout_s0_35;
                      if (iVar22 == 9) {
                        uStack_90 = 0xffffffff;
                        uVar7 = UnityEngine.Object::get_name(iVar13,0);
                        uStack_90 = 0xffffffff;
                        iVar8 = CMIGift::GetIdByName(0,uVar7,0);
                        uVar7 = *(undefined4 *)(iStack_a8 + 0x80);
                        uStack_90 = 0xffffffff;
                        func_0x00e97d5c(&uStack_d8,6,iVar19);
                        uStack_90 = 0xffffffff;
                        uVar20 = (*(code *)*puStack_d4)(uStack_d8);
                        unaff_d9 = FPToFixed(CONCAT44(uVar18,uVar7),0,0,3,0x20);
                        uStack_90 = 0xffffffff;
                        uVar7 = func_0x00e919f4(*puStack_2c0);
                        uStack_2f0 = uVar20 & 0xff;
                        uStack_90 = 0xffffffff;
                        uStack_2ec = 0;
                        PlayerHitItemRequest::_ctor(uVar7,(int)unaff_d9,iVar8,0);
                        if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                           (*(int *)(*piStack_29c + 0x60) == 0)) {
                          uStack_90 = 0xffffffff;
                          func_0x00e97f1c();
                        }
                        uStack_90 = 0xffffffff;
                        iVar13 = GameApp::GetInstance(0,0);
                        iVar9 = extraout_s0_36;
                        if (iVar13 == 0) goto LAB_000d3dde;
                        uStack_90 = 0xffffffff;
                        iVar13 = GameApp::GetNetworkManager(iVar13,0);
                        iVar9 = extraout_s0_37;
                        if (iVar13 == 0) goto LAB_000d3dde;
                        uStack_90 = 0xffffffff;
                        iVar9 = NetworkManager::SendRequest(iVar13,uVar7,0);
                      }
                    }
                  }
                }
              }
            }
LAB_000d3a2a:
            puVar12 = (undefined4 *)((int)puStack_288 + 1);
          } while ((int)puVar12 < 8);
          if (iStack_2b0 != 0) {
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_d8,0x1c);
            uStack_90 = 0xffffffff;
            iVar9 = (*(code *)*puStack_d4)(uStack_d8);
            if (iVar9 != 0) {
              uStack_90 = 0xffffffff;
              func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127d28c);
              uStack_90 = 0xffffffff;
              iStack_a0 = (*(code *)*puStack_d4)(uStack_d8);
              puStack_288 = (undefined4 *)PTR_DAT_0127c754;
              while( true ) {
                if (iStack_a0 == 0) {
                  uStack_90 = 0x29;
                  func_0x00e899f0();
                }
                uStack_90 = 0x2a;
                func_0x00e97d9c(&uStack_e0,1,*puStack_288,iStack_a0);
                uStack_90 = 0x2b;
                iVar8 = (*(code *)*puStack_dc)(uStack_e0);
                puVar17 = PTR_DAT_0127c314;
                if (iVar8 == 0) break;
                uStack_90 = 5;
                func_0x00e97d9c(&uStack_f8,0,*puStack_288,iStack_a0);
                uStack_90 = 6;
                piVar11 = (int *)(*(code *)*puStack_f4)(uStack_f8);
                if (piVar11 == (int *)0x0) {
                  uStack_90 = 7;
                  func_0x00e899f0();
                  piVar11 = extraout_r3;
                }
                if (*(int *)(*piVar11 + 0x18) != *(int *)(*piStack_2ac + 0x18)) {
                  uStack_90 = 8;
                  piStack_28c = piVar11;
                  func_0x00e89e94(&iStack_f0);
                  uStack_90 = 9;
                  func_0x00e89b0c(iStack_f0);
                  uStack_90 = 10;
                  func_0x00e89944();
                  if ((undefined *)(iStack_f0 + -0xc) != puStack_2b4) {
                    piVar11 = (int *)(iStack_f0 + -4);
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(piVar11);
                      iVar8 = *piVar11;
                      bVar1 = (bool)hasExclusiveAccess(piVar11);
                    } while (!bVar1);
                    *piVar11 = iVar8 + -1;
                    DataMemoryBarrier(0x1b);
                    if (iVar8 < 1) {
                      __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_f0 + -0xc),&uStack_d8);
                    }
                  }
                  piVar11 = piStack_28c;
                }
                uStack_90 = 0xb;
                puVar16 = (ushort *)func_0x00e91bd4(piVar11);
                piStack_28c = (int *)(uint)*puVar16;
                if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_29c + 0x60) == 0)) {
                  uStack_90 = 0xc;
                  func_0x00e97f1c();
                }
                uStack_90 = 0xd;
                iVar8 = GameApp::GetInstance(0,0);
                if (iVar8 == 0) {
                  uStack_90 = 0xe;
                  iVar8 = func_0x00e899f0();
                }
                uStack_90 = 0xf;
                iStack_290 = GameApp::GetGameWorld(iVar8,0);
                auStack_24c[0] = SUB42(piStack_28c,0);
                uStack_90 = 0x10;
                piVar11 = (int *)func_0x00e91990(*piStack_2ac,auStack_24c);
                if (((*(byte *)(*piStack_2c4 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_2c4 + 0x60) == 0)) {
                  uStack_90 = 0x11;
                  piStack_294 = piVar11;
                  func_0x00e97f1c();
                  piVar11 = piStack_294;
                }
                uStack_90 = 0x12;
                uVar7 = System.String::Concat(0,*puStack_2a4,piVar11,0);
                iVar8 = iStack_290;
                if (iStack_290 == 0) {
                  uStack_90 = 0x13;
                  func_0x00e899f0(0x13,uVar7);
                  uVar7 = extraout_r1;
                  iVar8 = extraout_r2;
                }
                uStack_90 = 0x14;
                piStack_294 = (int *)GameWorld::GetEnemyByID(iVar8,uVar7,0);
                uStack_90 = 0x15;
                iStack_290 = func_0x00e919f4(*puStack_2b8);
                uStack_90 = 0x16;
                DamageProperty::_ctor(iStack_290,0);
                uStack_90 = 0x17;
                UnityEngine.Vector3::get_zero(&uStack_258,0,0);
                iVar8 = iStack_290;
                if (iStack_290 == 0) {
                  uStack_90 = 0x18;
                  func_0x00e899f0();
                  iVar8 = extraout_r1_00;
                }
                *(undefined4 *)(iVar8 + 0x10) = uStack_250;
                *(undefined8 *)(iVar8 + 8) = uStack_258;
                auStack_25c[0] = SUB42(piStack_28c,0);
                uStack_90 = 0x19;
                piStack_28c = (int *)func_0x00e91990(*piStack_2ac,auStack_25c);
                uStack_90 = 0x1a;
                func_0x00e97d5c(&uStack_ec,0x1e,iStack_2b0);
                uStack_90 = 0x1b;
                piVar11 = (int *)(*(code *)*puStack_e8)(uStack_ec,piStack_28c);
                if (piVar11 == (int *)0x0) {
                  uStack_90 = 0x1c;
                  func_0x00e899f0();
                  piVar11 = extraout_r3_00;
                }
                if (*(int *)(*piVar11 + 0x18) != *(int *)(*piStack_2a8 + 0x18)) {
                  uStack_90 = 0x1d;
                  piStack_28c = piVar11;
                  func_0x00e89e94(&iStack_e4);
                  uStack_90 = 0x1e;
                  func_0x00e89b0c(iStack_e4);
                  uStack_90 = 0x1f;
                  func_0x00e89944();
                  if ((undefined *)(iStack_e4 + -0xc) != puStack_2b4) {
                    piVar11 = (int *)(iStack_e4 + -4);
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(piVar11);
                      iVar8 = *piVar11;
                      bVar1 = (bool)hasExclusiveAccess(piVar11);
                    } while (!bVar1);
                    *piVar11 = iVar8 + -1;
                    DataMemoryBarrier(0x1b);
                    if (iVar8 < 1) {
                      __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_e4 + -0xc),&uStack_d8);
                    }
                  }
                  piVar11 = piStack_28c;
                }
                uStack_90 = 0x20;
                puVar12 = (undefined4 *)func_0x00e91bd4(piVar11);
                *(undefined4 *)(iStack_290 + 0x14) = *puVar12;
                uStack_90 = 0x21;
                iVar8 = UnityEngine.Random::Range(0,0,100,0);
                *(undefined4 *)(iStack_290 + 0x18) = 2;
                uVar24 = CONCAT44(piStack_294,(uint)(iVar8 < 0x3c));
                if (piStack_294 == (int *)0x0) {
                  uStack_90 = 0x22;
                  uVar24 = func_0x00e899f0();
                }
                piStack_28c = (int *)uVar24;
                uStack_90 = 0x23;
                iVar8 = Enemy::GetTransform((int)((ulonglong)uVar24 >> 0x20),0);
                if (iVar8 == 0) {
                  uStack_90 = 0x24;
                  func_0x00e899f0();
                  iVar8 = extraout_r1_01;
                }
                uStack_90 = 0x25;
                UnityEngine.Transform::get_position(&uStack_268,iVar8,0);
                uStack_90 = 0x26;
                UnityEngine.Vector3::get_up(&uStack_274,0,0);
                uStack_90 = 0x27;
                uStack_2f0 = uStack_260;
                uStack_2ec = uStack_274;
                uStack_2e8 = iStack_270;
                puStack_2e4 = puStack_26c;
                uStack_2e0 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_280,0,uStack_268,uStack_264);
                *(undefined4 *)(iStack_290 + 0x24) = uStack_278;
                *(undefined8 *)(iStack_290 + 0x1c) = uStack_280;
                *(char *)(iStack_290 + 0x28) = (char)piStack_28c;
                *(undefined1 *)(iStack_290 + 0x29) = 1;
                uStack_90 = 0x28;
                Enemy::HitEnemy(piStack_294,iStack_290,0);
              }
              iVar8 = 0;
              uStack_90 = 0xffffffff;
              iVar13 = func_0x00e91ac4(iStack_a0,*(undefined4 *)PTR_DAT_0127c314);
              iVar9 = extraout_s0_40;
              if (iVar13 != 0) {
                uStack_90 = 0xffffffff;
                func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puVar17);
                uStack_90 = 0xffffffff;
                iVar9 = (*(code *)*puStack_d4)(uStack_d8);
              }
              uStack_9c = 0;
              if (iStack_a4 == 0) goto LAB_000d3dde;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_d8,0x1c,iStack_a4);
              uStack_90 = 0xffffffff;
              iVar9 = (*(code *)*puStack_d4)(uStack_d8);
              if (iVar9 != 0) {
                iStack_290 = 0;
                uStack_90 = 0xffffffff;
                func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127d28c);
                uStack_90 = 0xffffffff;
                iStack_98 = (*(code *)*puStack_d4)(uStack_d8);
                uVar24 = CONCAT44(0x3f800000,_UNK_000d421c);
                puStack_288 = (undefined4 *)PTR_DAT_0127c754;
                piStack_28c = (int *)PTR_DAT_0127cc34;
                while( true ) {
                  if (iStack_98 == 0) {
                    uStack_90 = 0x45;
                    func_0x00e899f0();
                  }
                  uStack_90 = 0x46;
                  func_0x00e97d9c(&uStack_b0,1,*puStack_288,iStack_98);
                  uStack_90 = 0x47;
                  iVar8 = (*(code *)*puStack_ac)(uStack_b0);
                  puVar17 = PTR_DAT_0127c314;
                  if (iVar8 == 0) break;
                  uStack_90 = 0x2c;
                  func_0x00e97d9c(&uStack_d0,0,*puStack_288,iStack_98);
                  uStack_90 = 0x2d;
                  piVar11 = (int *)(*(code *)*puStack_cc)(uStack_d0);
                  if (piVar11 == (int *)0x0) {
                    uStack_90 = 0x2e;
                    func_0x00e899f0();
                    piVar11 = extraout_r3_01;
                  }
                  if (*(int *)(*piVar11 + 0x18) != *(int *)(*piStack_2a8 + 0x18)) {
                    uStack_90 = 0x2f;
                    piStack_294 = piVar11;
                    func_0x00e89e94(&iStack_c8);
                    uStack_90 = 0x30;
                    func_0x00e89b0c(iStack_c8);
                    uStack_90 = 0x31;
                    func_0x00e89944();
                    if ((undefined *)(iStack_c8 + -0xc) != puStack_2b4) {
                      piVar11 = (int *)(iStack_c8 + -4);
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(piVar11);
                        iVar8 = *piVar11;
                        bVar1 = (bool)hasExclusiveAccess(piVar11);
                      } while (!bVar1);
                      *piVar11 = iVar8 + -1;
                      DataMemoryBarrier(0x1b);
                      if (iVar8 < 1) {
                        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_c8 + -0xc),&uStack_d8);
                      }
                    }
                    piVar11 = piStack_294;
                  }
                  uStack_90 = 0x32;
                  puStack_298 = (undefined4 *)func_0x00e91bd4(piVar11);
                  puStack_298 = (undefined4 *)*puStack_298;
                  uStack_90 = 0x33;
                  puStack_284 = puStack_298;
                  piStack_294 = (int *)func_0x00e91990(*piStack_2a8,&puStack_284);
                  uStack_90 = 0x34;
                  func_0x00e97d5c(&uStack_c4,0x1e,iStack_a4);
                  uStack_90 = 0x35;
                  piVar11 = (int *)(*(code *)*puStack_c0)(uStack_c4,piStack_294);
                  if (piVar11 == (int *)0x0) {
                    uStack_90 = 0x36;
                    func_0x00e899f0();
                    piVar11 = extraout_r3_02;
                  }
                  if (*(int *)(*piVar11 + 0x18) != *(int *)(*piStack_2a8 + 0x18)) {
                    uStack_90 = 0x37;
                    piStack_294 = piVar11;
                    func_0x00e89e94(&iStack_bc);
                    uStack_90 = 0x38;
                    func_0x00e89b0c(iStack_bc);
                    uStack_90 = 0x39;
                    func_0x00e89944();
                    if ((undefined *)(iStack_bc + -0xc) != puStack_2b4) {
                      piVar11 = (int *)(iStack_bc + -4);
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(piVar11);
                        iVar8 = *piVar11;
                        bVar1 = (bool)hasExclusiveAccess(piVar11);
                      } while (!bVar1);
                      *piVar11 = iVar8 + -1;
                      DataMemoryBarrier(0x1b);
                      if (iVar8 < 1) {
                        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),&uStack_d8);
                      }
                    }
                    piVar11 = piStack_294;
                  }
                  uStack_90 = 0x3a;
                  puVar12 = (undefined4 *)func_0x00e91bd4(piVar11);
                  uStack_90 = 0x3b;
                  uVar25 = FixedToFP(CONCAT44(extraout_s1_03,*puVar12),0,0,0,0x20);
                  uVar25 = FloatVectorMult(uVar25,uVar24,2,0x20);
                  func_0x00e97d5c(&uStack_b8,6,iStack_a8);
                  uStack_90 = 0x3c;
                  piStack_2a0 = (int *)(*(code *)*puStack_b4)(uStack_b8);
                  uStack_90 = 0x3d;
                  piStack_294 = (int *)func_0x00e919f4(*piStack_28c);
                  uVar25 = FPToFixed(uVar25,0,0,3,0x20);
                  uStack_90 = 0x3e;
                  uStack_2f0 = (uint)piStack_2a0 & 0xff;
                  uStack_2ec = 0;
                  PlayerHitPlayerRequest::_ctor(piStack_294,(int)(short)uVar25,puStack_298,0);
                  if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_29c + 0x60) == 0)) {
                    uStack_90 = 0x3f;
                    func_0x00e97f1c();
                  }
                  uStack_90 = 0x40;
                  iVar8 = GameApp::GetInstance(0,0);
                  if (iVar8 == 0) {
                    uStack_90 = 0x41;
                    iVar8 = func_0x00e899f0();
                  }
                  uStack_90 = 0x42;
                  iVar8 = GameApp::GetNetworkManager(iVar8,0);
                  if (iVar8 == 0) {
                    uStack_90 = 0x43;
                    iVar8 = func_0x00e899f0();
                  }
                  uStack_90 = 0x44;
                  NetworkManager::SendRequest(iVar8,piStack_294,0);
                }
                uStack_90 = 0xffffffff;
                iVar8 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
                if (iVar8 != 0) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puVar17);
                  uStack_90 = 0xffffffff;
                  (*(code *)*puStack_d4)(uStack_d8);
                }
                __Unwind_SjLj_Unregister(auStack_94);
                return;
              }
            }
            uStack_90 = 0xffffffff;
            func_0x00e899f0();
            uStack_90 = 0xffffffff;
            iVar8 = func_0x000d4334(iVar8);
            iVar8 = *(int *)(iVar8 + 0x40);
            if (iVar8 == 0) {
              return;
            }
            uVar7 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(iVar8 + 0x150) = uVar7;
            return;
          }
        }
        goto LAB_000d3dde;
      }
    }
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = uVar20;
  iVar9 = func_0x00e899f0();
LAB_000d3dde:
  uStack_90 = 0xffffffff;
  func_0x00e899f0(iVar9);
  puVar17 = (undefined *)(iStack_100 + -0xc);
  uVar7 = uStack_8c;
  if (puVar17 == puStack_2b4) goto LAB_000d3e1a;
  piVar11 = (int *)(iStack_100 + -4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar11);
    iVar8 = *piVar11;
    bVar1 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar1);
  *piVar11 = iVar8 + -1;
  do {
    uVar7 = uStack_8c;
    DataMemoryBarrier(0x1b);
    if (iVar8 < 1) {
      __ZNSs4_Rep10_M_destroyERKSaIcE(puVar17,&uStack_d8);
    }
LAB_000d3e1a:
    do {
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume(uVar7);
      puVar17 = (undefined *)(iStack_fc + -0xc);
      uVar7 = uStack_8c;
    } while (puVar17 == puStack_2b4);
    piVar11 = (int *)(iStack_fc + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar8 + -1;
  } while( true );
}



// void ShotGun__GunOff (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xd033c

void ShotGun::GunOff(int param_1)

{
  Weapon::GunOff();
  *(undefined1 *)(param_1 + 0x108) = 0;
  return;
}



