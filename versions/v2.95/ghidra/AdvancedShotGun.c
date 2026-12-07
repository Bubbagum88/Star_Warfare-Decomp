// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AdvancedShotGun___ctor (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5df8

void AdvancedShotGun::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c8c0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141c8c0 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x10c) = 0x3da3d70a;
  Weapon::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 100) = 9999;
  Weapon::set_IsSelectedForBattle(param_1,0,0);
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x104) = uVar1;
  return;
}



// int32_t AdvancedShotGun__GetWeaponType (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5e68

undefined4 AdvancedShotGun::GetWeaponType(void)

{
  return 0xf;
}



// System_String_o* AdvancedShotGun__GetAnimationSuffix (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5e6c

undefined4 AdvancedShotGun::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141c8c4 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d05c;
  }
  uVar1 = func_0x00e8f1d0(0x167);
  *(undefined4 *)PTR_DAT_0127d05c = uVar1;
  cRam0141c8c4 = 1;
  return uVar1;
}



// System_String_o* AdvancedShotGun__GetAnimationSuffixAlter (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5eac

undefined4 AdvancedShotGun::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141c8c8 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d054;
  }
  uVar1 = func_0x00e8f1d0(0x165);
  *(undefined4 *)PTR_DAT_0127d054 = uVar1;
  cRam0141c8c8 = 1;
  return uVar1;
}



// bool AdvancedShotGun__IsTypeOfLoopShootingWeapon (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5eec

undefined4 AdvancedShotGun::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// int32_t AdvancedShotGun__get_BulletCount (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5ef0

undefined4 AdvancedShotGun::get_BulletCount(void)

{
  int iVar1;
  
  if (cRam0141c8cc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d118;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48d);
    *(int *)PTR_DAT_0127d118 = iVar1;
    cRam0141c8cc = '\x01';
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// void AdvancedShotGun__set_BulletCount (AdvancedShotGun_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xa5f34

void AdvancedShotGun::set_BulletCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141c8d0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d118;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48d);
    *(int *)PTR_DAT_0127d118 = iVar1;
    cRam0141c8d0 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = param_2;
  return;
}



// void AdvancedShotGun__CreateTrajectory (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5f7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancedShotGun::CreateTrajectory(int param_1)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_84 [16];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141c8d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x603);
    *(undefined4 *)PTR_DAT_0127d460 = uVar4;
    uVar4 = func_0x00e8f1d0(0x604);
    *(undefined4 *)PTR_DAT_0127d464 = uVar4;
    cRam0141c8d4 = '\x01';
  }
  Weapon::CreateTrajectory(param_1,0);
  PlayGunAnimation(param_1);
  iVar5 = AudioManager::GetInstance(0,0);
  if ((*(int *)(param_1 + 0x40) == 0) ||
     (iVar6 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar6 == 0)) {
LAB_000aa1d0:
    func_0x00e899f0();
LAB_000aa1d4:
    *(int *)(param_1 + 0x2c) = unaff_r8;
  }
  else {
    UnityEngine.Transform::get_position(&uStack_2c,iVar6,0);
    if (iVar5 == 0) goto LAB_000aa1d0;
    AudioManager::PlaySoundAt(iVar5,*(undefined4 *)PTR_DAT_0127d460,uStack_2c,uStack_28);
    piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d464,0);
    piVar8 = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != *(int *)PTR_DAT_0127c750) {
        piVar7 = (int *)0x0;
      }
      piVar8 = piVar7;
    }
    unaff_r8 = iStack_24;
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000aa1d0;
    unaff_r8 = 0;
    UnityEngine.Transform::get_position(&uStack_38,*(int *)(param_1 + 0x24),0);
    UnityEngine.Quaternion::get_identity(auStack_48,0,0);
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_38,uStack_34);
    if ((piVar8 == (int *)0x0) || (*piVar8 != *(int *)PTR_DAT_0127c750)) goto LAB_000aa1d4;
    *(int **)(param_1 + 0x2c) = piVar8;
    if (piVar8 != (int *)0x0) {
      iVar5 = UnityEngine.GameObject::get_transform(piVar8,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::set_parent(iVar5,*(undefined4 *)(param_1 + 0x24),0);
        if (*(int *)(param_1 + 0x2c) != 0) {
          iVar5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x2c),0);
          if (((*(int *)(param_1 + 0x40) != 0) &&
              (iVar6 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar6 != 0)) &&
             (UnityEngine.Transform::get_rotation(&uStack_58,iVar6,0), iVar5 != 0)) {
            UnityEngine.Transform::set_rotation(iVar5,uStack_58,uStack_54,uStack_50);
            if ((*(int *)(param_1 + 0x2c) != 0) &&
               (unaff_r8 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x2c),0),
               unaff_r8 != 0)) {
              UnityEngine.Transform::get_localRotation(&uStack_68,unaff_r8,0);
              if (*(int *)(param_1 + 0x40) != 0) {
                uVar9 = Player::get_AngleV(*(int *)(param_1 + 0x40),0);
                uStack_70 = 0;
                uStack_74 = 0;
                uStack_6c = 0;
                UnityEngine.Vector3::_ctor(&uStack_74,uVar9 ^ 0x80000000,0,0);
                UnityEngine.Quaternion::Euler(auStack_84,0,uStack_74,uStack_70);
                UnityEngine.Quaternion::op_Multiply(&uStack_94,0,uStack_68,uStack_64);
                UnityEngine.Transform::set_localRotation(unaff_r8,uStack_94,uStack_90,uStack_8c);
                return;
              }
            }
          }
        }
      }
      goto LAB_000aa1d0;
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141c8d8 == '\0') {
    uVar4 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar4;
    cRam0141c8d8 = '\x01';
  }
  if (((*(int *)(iVar5 + 0x28) != 0) &&
      (iVar6 = UnityEngine.GameObject::get_animation(*(int *)(iVar5 + 0x28),0),
      puVar3 = PTR_DAT_0127d528, iVar6 != 0)) &&
     (iVar6 = UnityEngine.Animation::get_Item(iVar6,*(undefined4 *)PTR_DAT_0127d528,0), iVar6 != 0))
  {
    UnityEngine.AnimationState::set_wrapMode(iVar6,1,0);
    if (((*(int *)(iVar5 + 0x28) != 0) &&
        (iVar6 = UnityEngine.GameObject::get_animation(*(int *)(iVar5 + 0x28),0), iVar6 != 0)) &&
       (iVar6 = UnityEngine.Animation::get_Item(iVar6,*(undefined4 *)puVar3,0), iVar6 != 0)) {
      UnityEngine.AnimationState::set_speed(iVar6,0x3f800000,0);
      if ((*(int *)(iVar5 + 0x28) != 0) &&
         (iVar5 = UnityEngine.GameObject::get_animation(*(int *)(iVar5 + 0x28),0), iVar5 != 0)) {
        uVar4 = *(undefined4 *)puVar3;
        if (pcRam01423df4 == (code *)0x0) {
          pcRam01423df4 =
               (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                       ,uVar4,0);
        }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423df4)(iVar5,uVar4,0);
        return;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  Weapon::GunOn(iVar5,0);
  if (cRam0141cc74 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0x3f800000,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cc74 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if ((*(int *)(iVar5 + 0x40) != 0) &&
     (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
    iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
    puVar3 = PTR_DAT_0127c980;
    iVar10 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar3;
    }
    uVar11 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_f0,8,iVar5);
    uVar4 = (*(code *)*puStack_ec)(uStack_f0);
    puVar2 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,uVar11,uVar4,0);
    if (iVar6 != 0) {
      uVar4 = UnityEngine.Animation::get_Item(iVar6,uVar4,0);
      iVar6 = UnityEngine.TrackedReference::op_Inequality(0,uVar4,0,0);
      if (iVar6 == 1) {
        if ((*(int *)(iVar5 + 0x40) != 0) &&
           (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
          iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
          iVar10 = *(int *)puVar3;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          uVar11 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x38);
          func_0x00e97d5c(&uStack_f0,8,iVar5);
          uVar4 = (*(code *)*puStack_ec)(uStack_f0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.String::Concat(0,uVar11,uVar4,0);
          if ((iVar6 != 0) && (iVar6 = UnityEngine.Animation::get_Item(iVar6,uVar4,0), iVar6 != 0))
          {
            uVar4 = UnityEngine.AnimationState::get_speed(iVar6,0);
            uVar12 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                     CONCAT44(extraout_s1,1.0 / *(float *)(iVar5 + 0x98)),2,0x20);
            UnityEngine.AnimationState::set_speed(iVar6,(int)uVar12,0);
            goto LAB_000d1b10;
          }
        }
      }
      else {
LAB_000d1b10:
        if ((*(int *)(iVar5 + 0x40) != 0) &&
           (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
          iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
          iVar10 = *(int *)puVar3;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          uVar11 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
          func_0x00e97d5c(&uStack_f0,8,iVar5);
          uVar4 = (*(code *)*puStack_ec)(uStack_f0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.String::Concat(0,uVar11,uVar4,0);
          if (iVar6 != 0) {
            uVar4 = UnityEngine.Animation::get_Item(iVar6,uVar4,0);
            iVar6 = UnityEngine.TrackedReference::op_Inequality(0,uVar4,0,0);
            if (iVar6 == 1) {
              if ((*(int *)(iVar5 + 0x40) != 0) &&
                 (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
                iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
                iVar10 = *(int *)puVar3;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar3;
                }
                uVar11 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
                func_0x00e97d5c(&uStack_f0,8,iVar5);
                uVar4 = (*(code *)*puStack_ec)(uStack_f0);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = System.String::Concat(0,uVar11,uVar4,0);
                if ((iVar6 != 0) &&
                   (iVar6 = UnityEngine.Animation::get_Item(iVar6,uVar4,0), iVar6 != 0)) {
                  uVar4 = UnityEngine.AnimationState::get_speed(iVar6,0);
                  uVar12 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                           CONCAT44(extraout_s1_00,1.0 / *(float *)(iVar5 + 0x98)),2
                                           ,0x20);
                  UnityEngine.AnimationState::set_speed(iVar6,(int)uVar12,0);
                  goto LAB_000d1c56;
                }
              }
            }
            else {
LAB_000d1c56:
              if ((*(int *)(iVar5 + 0x40) != 0) &&
                 (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
                iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
                iVar10 = *(int *)puVar3;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar3;
                }
                uVar11 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0xc);
                func_0x00e97d5c(&uStack_f0,8,iVar5);
                uVar4 = (*(code *)*puStack_ec)(uStack_f0);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = System.String::Concat(0,uVar11,uVar4,0);
                if (iVar6 != 0) {
                  uVar4 = UnityEngine.Animation::get_Item(iVar6,uVar4,0);
                  iVar6 = UnityEngine.TrackedReference::op_Inequality(0,uVar4,0,0);
                  if (iVar6 != 1) {
                    return;
                  }
                  if ((*(int *)(iVar5 + 0x40) != 0) &&
                     (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
                    iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
                    iVar10 = *(int *)puVar3;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar3;
                    }
                    uVar11 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_f0,8,iVar5);
                    uVar4 = (*(code *)*puStack_ec)(uStack_f0);
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = System.String::Concat(0,uVar11,uVar4,0);
                    if ((iVar6 != 0) &&
                       (iVar6 = UnityEngine.Animation::get_Item(iVar6,uVar4,0), iVar6 != 0)) {
                      uVar4 = UnityEngine.AnimationState::get_speed(iVar6,0);
                      uVar12 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                               CONCAT44(extraout_s1_01,
                                                        1.0 / *(float *)(iVar5 + 0x98)),2,0x20);
                      UnityEngine.AnimationState::set_speed(iVar6,(int)uVar12,0);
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
  uVar12 = func_0x00e899f0();
  iVar5 = (int)uVar12;
  if (cRam0141cb60 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x605);
    *(undefined4 *)PTR_DAT_0127d468 = uVar4;
    uVar4 = func_0x00e8f1d0(0x606);
    *(undefined4 *)PTR_DAT_0127d46c = uVar4;
    uVar4 = func_0x00e8f1d0(0x607);
    *(undefined4 *)PTR_DAT_0127d470 = uVar4;
    uVar4 = func_0x00e8f1d0(0x608);
    *(undefined4 *)PTR_DAT_0127d474 = uVar4;
    uVar4 = func_0x00e8f1d0(0x609);
    *(undefined4 *)PTR_DAT_0127d478 = uVar4;
    uVar4 = func_0x00e8f1d0(0x60a);
    cRam0141cb60 = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar4;
  }
  Weapon::Init(iVar5,(int)((ulonglong)uVar12 >> 0x20));
  uVar4 = _UNK_000d1fdc;
  fVar1 = _UNK_000d1fd8;
  *(undefined4 *)(iVar5 + 0x58) = 0x41a00000;
  puVar3 = PTR_DAT_0127c380;
  uVar12 = FloatVectorMult(CONCAT44(extraout_s1_02,fVar1 / *(float *)(iVar5 + 0x5c)),
                           CONCAT44(extraout_s3,uVar4),2,0x20);
  uVar11 = (undefined4)uVar12;
  *(undefined4 *)(iVar5 + 0x10c) = uVar11;
  uVar4 = *(undefined4 *)(iVar5 + 0x100);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    uVar11 = func_0x00e97f1c();
  }
  iVar6 = System.String::op_Equality(uVar11,0,uVar4,*(undefined4 *)PTR_DAT_0127d468,0);
  if (iVar6 != 1) {
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d46c,0);
    if (iVar6 == 1) {
      uVar4 = 0x82;
      uVar11 = 100;
      goto LAB_000d1fcc;
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d470,0);
    if (iVar6 == 1) {
      uVar4 = 0x3c;
      uVar11 = 0x28;
      goto LAB_000d1fcc;
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d474,0);
    if (iVar6 == 1) {
      uVar4 = 0xa0;
      uVar11 = 0x78;
      goto LAB_000d1fcc;
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d478,0);
    if (iVar6 != 1) {
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d47c,0);
    }
  }
  uVar4 = 100;
  uVar11 = 0x46;
LAB_000d1fcc:
  *(undefined4 *)(iVar5 + 0x110) = uVar4;
  *(undefined4 *)(iVar5 + 0x114) = uVar11;
  return;
}



// void AdvancedShotGun__PlayGunAnimation (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa61dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancedShotGun::PlayGunAnimation(int param_1)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  
  if (cRam0141c8d8 == '\0') {
    uVar4 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar4;
    cRam0141c8d8 = '\x01';
  }
  if (((*(int *)(param_1 + 0x28) != 0) &&
      (iVar5 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0),
      puVar3 = PTR_DAT_0127d528, iVar5 != 0)) &&
     (iVar5 = UnityEngine.Animation::get_Item(iVar5,*(undefined4 *)PTR_DAT_0127d528,0), iVar5 != 0))
  {
    UnityEngine.AnimationState::set_wrapMode(iVar5,1,0);
    if (((*(int *)(param_1 + 0x28) != 0) &&
        (iVar5 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar5 != 0)) &&
       (iVar5 = UnityEngine.Animation::get_Item(iVar5,*(undefined4 *)puVar3,0), iVar5 != 0)) {
      UnityEngine.AnimationState::set_speed(iVar5,0x3f800000,0);
      if ((*(int *)(param_1 + 0x28) != 0) &&
         (iVar5 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar5 != 0)) {
        uVar4 = *(undefined4 *)puVar3;
        if (pcRam01423df4 == (code *)0x0) {
          pcRam01423df4 =
               (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                       ,uVar4,0);
        }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423df4)(iVar5,uVar4,0);
        return;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  Weapon::GunOn(iVar5,0);
  if (cRam0141cc74 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0x3f800000,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cc74 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if ((*(int *)(iVar5 + 0x40) != 0) &&
     (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
    iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
    puVar3 = PTR_DAT_0127c980;
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_40,8,iVar5);
    uVar4 = (*(code *)*puStack_3c)(uStack_40);
    puVar2 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,uVar8,uVar4,0);
    if (iVar6 != 0) {
      uVar4 = UnityEngine.Animation::get_Item(iVar6,uVar4,0);
      iVar6 = UnityEngine.TrackedReference::op_Inequality(0,uVar4,0,0);
      if (iVar6 == 1) {
        if ((*(int *)(iVar5 + 0x40) != 0) &&
           (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
          iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
          iVar7 = *(int *)puVar3;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x38);
          func_0x00e97d5c(&uStack_40,8,iVar5);
          uVar4 = (*(code *)*puStack_3c)(uStack_40);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.String::Concat(0,uVar8,uVar4,0);
          if ((iVar6 != 0) && (iVar6 = UnityEngine.Animation::get_Item(iVar6,uVar4,0), iVar6 != 0))
          {
            uVar4 = UnityEngine.AnimationState::get_speed(iVar6,0);
            uVar9 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                    CONCAT44(extraout_s1,1.0 / *(float *)(iVar5 + 0x98)),2,0x20);
            UnityEngine.AnimationState::set_speed(iVar6,(int)uVar9,0);
            goto LAB_000d1b10;
          }
        }
      }
      else {
LAB_000d1b10:
        if ((*(int *)(iVar5 + 0x40) != 0) &&
           (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
          iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
          iVar7 = *(int *)puVar3;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
          func_0x00e97d5c(&uStack_40,8,iVar5);
          uVar4 = (*(code *)*puStack_3c)(uStack_40);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.String::Concat(0,uVar8,uVar4,0);
          if (iVar6 != 0) {
            uVar4 = UnityEngine.Animation::get_Item(iVar6,uVar4,0);
            iVar6 = UnityEngine.TrackedReference::op_Inequality(0,uVar4,0,0);
            if (iVar6 == 1) {
              if ((*(int *)(iVar5 + 0x40) != 0) &&
                 (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
                iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
                iVar7 = *(int *)puVar3;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar3;
                }
                uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
                func_0x00e97d5c(&uStack_40,8,iVar5);
                uVar4 = (*(code *)*puStack_3c)(uStack_40);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = System.String::Concat(0,uVar8,uVar4,0);
                if ((iVar6 != 0) &&
                   (iVar6 = UnityEngine.Animation::get_Item(iVar6,uVar4,0), iVar6 != 0)) {
                  uVar4 = UnityEngine.AnimationState::get_speed(iVar6,0);
                  uVar9 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                          CONCAT44(extraout_s1_00,1.0 / *(float *)(iVar5 + 0x98)),2,
                                          0x20);
                  UnityEngine.AnimationState::set_speed(iVar6,(int)uVar9,0);
                  goto LAB_000d1c56;
                }
              }
            }
            else {
LAB_000d1c56:
              if ((*(int *)(iVar5 + 0x40) != 0) &&
                 (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
                iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
                iVar7 = *(int *)puVar3;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar3;
                }
                uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc);
                func_0x00e97d5c(&uStack_40,8,iVar5);
                uVar4 = (*(code *)*puStack_3c)(uStack_40);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = System.String::Concat(0,uVar8,uVar4,0);
                if (iVar6 != 0) {
                  uVar4 = UnityEngine.Animation::get_Item(iVar6,uVar4,0);
                  iVar6 = UnityEngine.TrackedReference::op_Inequality(0,uVar4,0,0);
                  if (iVar6 != 1) {
                    return;
                  }
                  if ((*(int *)(iVar5 + 0x40) != 0) &&
                     (iVar6 = Player::GetGameObject(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
                    iVar6 = UnityEngine.GameObject::get_animation(iVar6,0);
                    iVar7 = *(int *)puVar3;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar3;
                    }
                    uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_40,8,iVar5);
                    uVar4 = (*(code *)*puStack_3c)(uStack_40);
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = System.String::Concat(0,uVar8,uVar4,0);
                    if ((iVar6 != 0) &&
                       (iVar6 = UnityEngine.Animation::get_Item(iVar6,uVar4,0), iVar6 != 0)) {
                      uVar4 = UnityEngine.AnimationState::get_speed(iVar6,0);
                      uVar9 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                              CONCAT44(extraout_s1_01,1.0 / *(float *)(iVar5 + 0x98)
                                                      ),2,0x20);
                      UnityEngine.AnimationState::set_speed(iVar6,(int)uVar9,0);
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
  uVar9 = func_0x00e899f0();
  iVar5 = (int)uVar9;
  if (cRam0141cb60 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x605);
    *(undefined4 *)PTR_DAT_0127d468 = uVar4;
    uVar4 = func_0x00e8f1d0(0x606);
    *(undefined4 *)PTR_DAT_0127d46c = uVar4;
    uVar4 = func_0x00e8f1d0(0x607);
    *(undefined4 *)PTR_DAT_0127d470 = uVar4;
    uVar4 = func_0x00e8f1d0(0x608);
    *(undefined4 *)PTR_DAT_0127d474 = uVar4;
    uVar4 = func_0x00e8f1d0(0x609);
    *(undefined4 *)PTR_DAT_0127d478 = uVar4;
    uVar4 = func_0x00e8f1d0(0x60a);
    cRam0141cb60 = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar4;
  }
  Weapon::Init(iVar5,(int)((ulonglong)uVar9 >> 0x20));
  uVar4 = _UNK_000d1fdc;
  fVar1 = _UNK_000d1fd8;
  *(undefined4 *)(iVar5 + 0x58) = 0x41a00000;
  puVar3 = PTR_DAT_0127c380;
  uVar9 = FloatVectorMult(CONCAT44(extraout_s1_02,fVar1 / *(float *)(iVar5 + 0x5c)),
                          CONCAT44(extraout_s3,uVar4),2,0x20);
  uVar8 = (undefined4)uVar9;
  *(undefined4 *)(iVar5 + 0x10c) = uVar8;
  uVar4 = *(undefined4 *)(iVar5 + 0x100);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    uVar8 = func_0x00e97f1c();
  }
  iVar6 = System.String::op_Equality(uVar8,0,uVar4,*(undefined4 *)PTR_DAT_0127d468,0);
  if (iVar6 != 1) {
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d46c,0);
    if (iVar6 == 1) {
      uVar4 = 0x82;
      uVar8 = 100;
      goto LAB_000d1fcc;
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d470,0);
    if (iVar6 == 1) {
      uVar4 = 0x3c;
      uVar8 = 0x28;
      goto LAB_000d1fcc;
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d474,0);
    if (iVar6 == 1) {
      uVar4 = 0xa0;
      uVar8 = 0x78;
      goto LAB_000d1fcc;
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x100);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127d478,0);
    if (iVar6 != 1) {
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d47c,0);
    }
  }
  uVar4 = 100;
  uVar8 = 0x46;
LAB_000d1fcc:
  *(undefined4 *)(iVar5 + 0x110) = uVar4;
  *(undefined4 *)(iVar5 + 0x114) = uVar8;
  return;
}



// void AdvancedShotGun__GunOn (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa6274

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancedShotGun::GunOn(int param_1)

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



// void AdvancedShotGun__Init (AdvancedShotGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xa6290

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancedShotGun::Init(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 extraout_s3;
  
  if (cRam0141c8dc == '\0') {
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
    cRam0141c8dc = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar3;
  }
  Weapon::Init(param_1,param_2,0);
  uVar3 = _UNK_000aa4f0;
  fVar1 = _UNK_000aa4ec;
  *(undefined4 *)(param_1 + 0x58) = 0x41a00000;
  uVar6 = FloatVectorMult(CONCAT44(extraout_s1,fVar1 / *(float *)(param_1 + 0x5c)),
                          CONCAT44(extraout_s3,uVar3),2,0x20);
  *(int *)(param_1 + 0x10c) = (int)uVar6;
  uVar3 = Weapon::get_Name((int)uVar6,param_1,0);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = System.String::op_Equality(0,uVar3,*(undefined4 *)PTR_DAT_0127d468,0);
  if (iVar4 != 1) {
    uVar3 = Weapon::get_Name(param_1,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::op_Equality(0,uVar3,*(undefined4 *)PTR_DAT_0127d46c,0);
    if (iVar4 == 1) {
      uVar3 = 0x82;
      uVar5 = 100;
      goto LAB_000aa4e0;
    }
    uVar3 = Weapon::get_Name(param_1,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::op_Equality(0,uVar3,*(undefined4 *)PTR_DAT_0127d470,0);
    if (iVar4 == 1) {
      uVar3 = 0x3c;
      uVar5 = 0x28;
      goto LAB_000aa4e0;
    }
    uVar3 = Weapon::get_Name(param_1,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::op_Equality(0,uVar3,*(undefined4 *)PTR_DAT_0127d474,0);
    if (iVar4 == 1) {
      uVar3 = 0xa0;
      uVar5 = 0x78;
      goto LAB_000aa4e0;
    }
    uVar3 = Weapon::get_Name(param_1,0);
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
LAB_000aa4e0:
  *(undefined4 *)(param_1 + 0x110) = uVar3;
  *(undefined4 *)(param_1 + 0x114) = uVar5;
  return;
}



// void AdvancedShotGun__DamageBoothByArmor (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa64f4

undefined4 AdvancedShotGun::DamageBoothByArmor(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined1 auStackY_a8 [128];
  
  Weapon::DamageBoothByArmor(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar1 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar1 != 0) {
      uVar2 = PlayerSkill::GetSkill(iVar1,0xe,0);
      uVar4 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar4 = FloatVectorMult(unaff_d8,uVar4,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar4;
      return uVar2;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar2 = Weapon::GetDamageAfterBoothByArmor
                    ((int)uVar4,iVar1,0,extraout_r3,unaff_d8,param_1,auStackY_a8 + 0xa0,0xaa53f);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  uVar3 = PlayerSkill::GetSkill(iVar1,0xe,0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
  uVar4 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar4,2,0x20);
  return (int)uVar4;
}



// float AdvancedShotGun__GetDamageAfterBoothByArmor (AdvancedShotGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xa6540

undefined4 AdvancedShotGun::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar1 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 == 0) {
    uVar1 = func_0x00e899f0();
    return uVar1;
  }
  uVar2 = PlayerSkill::GetSkill(param_2,0xe,0);
  uVar3 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (int)uVar3;
}



// void AdvancedShotGun__PlayPumpAnimation (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa6580

void AdvancedShotGun::PlayPumpAnimation(void)

{
  return;
}



// void AdvancedShotGun__PlayBlankShootSound (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa6584

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AdvancedShotGun::PlayBlankShootSound(void)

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
  
  if (cRam0141c8e0 == '\0') {
    uVar13 = func_0x00e8f1d0(0x60b);
    *(undefined4 *)PTR_DAT_0127d480 = uVar13;
    cRam0141c8e0 = '\x01';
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



// void AdvancedShotGun__Loop (AdvancedShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa65d8

void AdvancedShotGun::Loop(void)

{
  return;
}



// void AdvancedShotGun__Attack (AdvancedShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa65e0

/* WARNING: Removing unreachable block (ram,0x000ac146) */
/* WARNING: Removing unreachable block (ram,0x000ac610) */
/* WARNING: Removing unreachable block (ram,0x000ac956) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancedShotGun::Attack(undefined4 *param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *piVar16;
  ushort *puVar17;
  undefined *puVar18;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int *extraout_r3;
  int *extraout_r3_00;
  int *extraout_r3_01;
  int *extraout_r3_02;
  int *extraout_r3_03;
  int *extraout_r3_04;
  undefined4 *puVar19;
  undefined1 (*pauVar20) [16];
  int iVar21;
  code *pcVar22;
  ulonglong *puVar23;
  int iVar24;
  uint uVar25;
  undefined4 unaff_r10;
  int iVar26;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  uint uVar27;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  uint extraout_s0_22;
  uint extraout_s0_23;
  uint extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  uint extraout_s0_30;
  uint extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  uint extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  uint extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s0_44;
  undefined4 extraout_s0_45;
  undefined4 extraout_s1;
  undefined8 uVar28;
  undefined4 extraout_s1_00;
  undefined8 uVar29;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined4 uVar30;
  undefined8 unaff_d9;
  undefined8 unaff_d11;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  uint uStack_400;
  undefined4 uStack_3fc;
  uint uStack_3f8;
  undefined4 uStack_3f4;
  uint uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  int iStack_3e4;
  int *piStack_3e0;
  undefined *puStack_3dc;
  int iStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 *puStack_3d0;
  undefined8 *puStack_3cc;
  int *piStack_3c8;
  undefined4 *puStack_3c4;
  undefined4 *puStack_3c0;
  int *piStack_3bc;
  int iStack_3b8;
  int *piStack_3b4;
  int *piStack_3b0;
  int iStack_3ac;
  uint uStack_3a8;
  uint uStack_3a4;
  undefined4 *puStack_3a0;
  int *piStack_39c;
  int *piStack_398;
  int *piStack_394;
  ulonglong *puStack_390;
  int *piStack_38c;
  undefined4 *puStack_388;
  int *piStack_384;
  int *piStack_380;
  undefined8 uStack_37c;
  int iStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  uint uStack_35c;
  undefined2 auStack_358 [2];
  undefined8 uStack_354;
  int iStack_34c;
  undefined2 auStack_348 [2];
  undefined4 uStack_344;
  undefined4 uStack_340;
  int iStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  int iStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  int iStack_314;
  undefined2 auStack_310 [2];
  int iStack_30c;
  undefined2 auStack_308 [2];
  undefined2 auStack_304 [2];
  undefined2 auStack_300 [2];
  uint uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined8 uStack_2e4;
  int iStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  uint uStack_2d0;
  undefined1 auStack_2cc [12];
  undefined1 auStack_2c0 [12];
  undefined1 auStack_2b4 [12];
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined8 uStack_284;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  uint uStack_258;
  uint uStack_254;
  undefined4 uStack_250;
  uint uStack_24c;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  uint uStack_21c;
  undefined1 auStack_218 [4];
  undefined4 uStack_214;
  undefined4 auStack_210 [2];
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  uint uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  uint uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  uint uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined8 uStack_194;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  ulonglong uStack_17c;
  undefined8 uStack_174;
  int aiStack_16c [3];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141c8e4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_400;
  iStack_78 = _DAT_000ab214 + 0xaa61e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000ab218 | 1) + 0xaa632;
  puStack_b4 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x603);
    *(undefined4 *)PTR_DAT_0127d460 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x604);
    *(undefined4 *)PTR_DAT_0127d464 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x136);
    cRam0141c8e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
  }
  puVar23 = (ulonglong *)0xffffffff;
  uStack_150 = 0;
  uStack_148 = 0;
  uStack_13c = 0;
  uStack_160._4_4_ = 0;
  uStack_158 = 0;
  aiStack_16c[0] = 0;
  aiStack_16c[1] = 0;
  aiStack_16c[2] = 0;
  uStack_160._0_4_ = 0;
  uStack_17c = 0;
  uStack_174 = 0;
  uStack_188 = 0;
  uStack_194 = 0;
  uStack_140 = 0;
  uStack_180 = 0;
  uStack_18c = 0;
  uStack_90 = 0xffffffff;
  iVar7 = AudioManager::GetInstance(0,0);
  if (puStack_b4[0x10] == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_000ac01c:
    uStack_90 = unaff_r10;
    uVar6 = func_0x00e899f0();
    goto LAB_000ac024;
  }
  uStack_90 = 0xffffffff;
  iVar8 = Player::GetTransform(puStack_b4[0x10],0);
  uVar6 = extraout_s0;
  if (iVar8 == 0) goto LAB_000ac024;
  uStack_90 = 0xffffffff;
  piStack_394 = aiStack_16c;
  puStack_390 = (ulonglong *)(aiStack_16c + 3);
  UnityEngine.Transform::get_position(&uStack_1a0,iVar8,0);
  if (iVar7 == 0) {
LAB_000ac006:
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    uStack_400 = uStack_198;
    uStack_3fc = 0;
    AudioManager::PlaySoundAt(iVar7,*(undefined4 *)PTR_DAT_0127d460,uStack_1a0,uStack_19c);
    uStack_90 = 0xffffffff;
    PlayGunAnimation(puStack_b4);
    puVar18 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_000ac9d6;
    uStack_90 = 0xffffffff;
    iVar7 = GameApp::GetUserState(iVar7,0);
    uVar6 = extraout_s0_00;
    if (iVar7 == 0) goto LAB_000ac024;
    uStack_90 = 0xffffffff;
    UserState::UseEnegy(iVar7,puStack_b4[0x29],0);
    uStack_90 = 0xffffffff;
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d464,0);
    piVar10 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      piVar10 = piVar9;
    }
    piStack_38c = (int *)puVar18;
    uVar6 = extraout_s0_01;
    if (puStack_b4[9] == 0) goto LAB_000ac024;
    uStack_90 = 0xffffffff;
    puVar23 = (ulonglong *)0x0;
    UnityEngine.Transform::get_position(&uStack_1ac,puStack_b4[9],0);
    uStack_90 = 0xffffffff;
    UnityEngine.Quaternion::get_identity(&uStack_1bc,0,0);
    uStack_90 = 0xffffffff;
    uStack_400 = uStack_1a4;
    uStack_3fc = uStack_1bc;
    uStack_3f8 = uStack_1b8;
    uStack_3f4 = uStack_1b4;
    uStack_3f0 = uStack_1b0;
    uStack_3ec = 0;
    piVar10 = (int *)UnityEngine.Object::Instantiate(0,piVar10,uStack_1ac,uStack_1a8);
    uVar6 = extraout_s0_02;
    if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
      puStack_b4[0xb] = piVar10;
      if (piVar10 == (int *)0x0) goto LAB_000ac024;
      uStack_90 = 0xffffffff;
      iVar7 = UnityEngine.GameObject::get_transform(piVar10,0);
      if (iVar7 == 0) goto LAB_000ac9d6;
      uStack_90 = 0xffffffff;
      uVar6 = UnityEngine.Transform::set_parent(iVar7,puStack_b4[9],0);
      if (puStack_b4[0xb] == 0) goto LAB_000ac024;
      uStack_90 = 0xffffffff;
      iVar7 = UnityEngine.GameObject::get_transform(puStack_b4[0xb],0);
      if (puStack_b4[0x10] != 0) {
        uStack_90 = 0xffffffff;
        iVar8 = Player::GetTransform(puStack_b4[0x10],0);
        uVar6 = extraout_s0_03;
        if (iVar8 == 0) goto LAB_000ac024;
        uStack_90 = 0xffffffff;
        UnityEngine.Transform::get_rotation(&uStack_1cc,iVar8,0);
        if (iVar7 != 0) {
          uStack_90 = 0xffffffff;
          uStack_400 = uStack_1c0;
          uStack_3fc = 0;
          uVar6 = UnityEngine.Transform::set_rotation(iVar7,uStack_1cc,uStack_1c8,uStack_1c4);
          if (puStack_b4[0xb] == 0) goto LAB_000ac024;
          uStack_90 = 0xffffffff;
          iVar7 = UnityEngine.GameObject::get_transform(puStack_b4[0xb],0);
          puVar23 = (ulonglong *)0x0;
          if (iVar7 != 0) {
            uStack_90 = 0xffffffff;
            uVar6 = UnityEngine.Transform::get_localRotation(&uStack_1dc,iVar7,0);
            if (puStack_b4[0x10] == 0) goto LAB_000ac024;
            puStack_388 = puStack_b4;
            uStack_90 = 0xffffffff;
            uVar11 = Player::get_AngleV(puStack_b4[0x10],0);
            uStack_1e4 = 0;
            uStack_1e8 = 0;
            uStack_1e0 = 0;
            uStack_90 = 0xffffffff;
            uStack_400 = 0;
            UnityEngine.Vector3::_ctor(&uStack_1e8,uVar11 ^ 0x80000000,0,0);
            uStack_90 = 0xffffffff;
            uStack_400 = uStack_1e0;
            uStack_3fc = 0;
            UnityEngine.Quaternion::Euler(&uStack_1f8,0,uStack_1e8,uStack_1e4);
            uStack_90 = 0xffffffff;
            uStack_400 = uStack_1d4;
            uStack_3fc = uStack_1d0;
            uStack_3f8 = uStack_1f8;
            uStack_3f4 = uStack_1f4;
            uStack_3f0 = uStack_1f0;
            uStack_3ec = uStack_1ec;
            uStack_3e8 = 0;
            UnityEngine.Quaternion::op_Multiply(&uStack_208,0,uStack_1dc,uStack_1d8);
            uStack_90 = 0xffffffff;
            uStack_400 = uStack_1fc;
            uStack_3fc = 0;
            unaff_r10 = 0xffffffff;
            UnityEngine.Transform::set_localRotation(iVar7,uStack_208,uStack_204,uStack_200);
            uStack_90 = 0xffffffff;
            uVar6 = UnityEngine.Time::get_time(0,0);
            puStack_b4[3] = uVar6;
            uStack_90 = 0xffffffff;
            Weapon::SetLastAttackTimeShared(puStack_388,0);
            puVar18 = PTR_DAT_0127ccb4;
            *(undefined1 *)(puStack_b4 + 0x42) = 1;
            uStack_90 = 0xffffffff;
            iVar7 = func_0x00e919f4(*(undefined4 *)puVar18);
            uStack_90 = 0xffffffff;
            Timer::_ctor(iVar7,0);
            puStack_b4[0x41] = iVar7;
            if (iVar7 != 0) {
              uStack_90 = 0xffffffff;
              uVar28 = FloatVectorMult(CONCAT44(extraout_s3,puStack_b4[0x26]),
                                       CONCAT44(extraout_s1,_UNK_000aaf00),2,0x20);
              Timer::SetTimer(iVar7,(int)uVar28,0,0);
              puVar18 = PTR_DAT_0127d284;
              uStack_90 = 0xffffffff;
              iStack_3d8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
              uStack_90 = 0xffffffff;
              System.Collections.Hashtable::_ctor(iStack_3d8,0);
              uStack_90 = 0xffffffff;
              piStack_b0 = (int *)func_0x00e919f4(*(undefined4 *)puVar18);
              uStack_90 = 0xffffffff;
              System.Collections.Hashtable::_ctor(piStack_b0,0);
              uStack_90 = 0xffffffff;
              piStack_ac = (int *)func_0x00e919f4(*(undefined4 *)puVar18);
              uStack_90 = 0xffffffff;
              System.Collections.Hashtable::_ctor(piStack_ac,0);
              uVar30 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              uVar28 = CONCAT44(uVar30,_UNK_000aaf04);
              puStack_3cc = (undefined8 *)(puStack_b4 + 0x11);
              puStack_3c0 = (undefined4 *)PTR_DAT_0127d27c;
              puStack_3c4 = (undefined4 *)PTR_DAT_0127d274;
              piStack_3c8 = (int *)PTR_DAT_0127d378;
              piStack_398 = (int *)PTR_DAT_0127cc1c;
              piStack_39c = (int *)PTR_DAT_0127cac4;
              puStack_3a0 = (undefined4 *)PTR_DAT_0127cf98;
              puStack_3d4 = (undefined4 *)PTR_DAT_0127d268;
              puStack_3d0 = (undefined4 *)PTR_DAT_0127ca9c;
              piStack_3bc = (int *)PTR_DAT_0127cb64;
              piStack_3b0 = (int *)PTR_DAT_0127c318;
              puStack_3dc = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
              iVar7 = 0;
LAB_000aacba:
              uStack_90 = 0xffffffff;
              iStack_3b8 = iVar7;
              iStack_3ac = func_0x00e919f4(*puStack_3c0);
              uStack_90 = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(iStack_3ac,*puStack_3c4);
              puVar19 = puStack_b4;
              uStack_90 = 0xffffffff;
              iVar7 = UnityEngine.Random::Range(0,0,puStack_b4[0x44],0);
              puVar4 = puStack_b4;
              iVar26 = puVar19[0x44];
              uStack_90 = 0xffffffff;
              iVar8 = UnityEngine.Random::Range(0,0,puStack_b4[0x45],0);
              iVar21 = puVar4[0x45];
              iVar24 = puStack_b4[6];
              uVar6 = extraout_s0_04;
              if (puStack_b4[8] != 0) {
                uStack_90 = 0xffffffff;
                ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_210,puStack_b4[8],0);
                uVar29 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_210[0]);
                uStack_90 = 0xffffffff;
                uVar12 = UnityEngine.Screen::get_height(0,0);
                uVar6 = extraout_s0_05;
                if (puStack_b4[8] != 0) {
                  iVar7 = iVar7 - iVar26 / 2;
                  iVar8 = iVar8 - iVar21 / 2;
                  uStack_90 = 0xffffffff;
                  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_218,puStack_b4[8],0);
                  uVar31 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
                  uVar32 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                  uVar31 = FloatVectorSub(uVar31,CONCAT44(extraout_s1_00,uStack_214),2,0x20);
                  uStack_220 = 0;
                  uVar33 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                  uStack_224 = 0;
                  uStack_21c = 0;
                  uVar29 = FloatVectorAdd(uVar32,uVar29,2);
                  uStack_90 = 0xffffffff;
                  uStack_400 = 0;
                  uVar31 = FloatVectorAdd(uVar33,uVar31,2);
                  uVar6 = UnityEngine.Vector3::_ctor(&uStack_224,(int)uVar29,(int)uVar31,0x3dcccccd)
                  ;
                  if (iVar24 != 0) {
                    uStack_90 = 0xffffffff;
                    uStack_400 = uStack_21c;
                    uStack_3fc = 0;
                    uVar6 = UnityEngine.Camera::ScreenToWorldPoint
                                      (&uStack_230,iVar24,uStack_224,uStack_220);
                    uVar11 = uStack_228;
                    uVar14 = uStack_22c;
                    uVar12 = uStack_230;
                    if (puStack_b4[7] != 0) {
                      uStack_90 = 0xffffffff;
                      UnityEngine.Transform::get_position(&uStack_23c,puStack_b4[7],0);
                      uStack_90 = 0xffffffff;
                      uStack_400 = uVar11;
                      uStack_3fc = uStack_23c;
                      uStack_3f8 = uStack_238;
                      uStack_3f4 = uStack_234;
                      uStack_3f0 = 0;
                      UnityEngine.Vector3::op_Subtraction(&uStack_248,0,uVar12,uVar14);
                      uStack_180 = uStack_240;
                      uStack_188 = uStack_248;
                      uStack_90 = 0xffffffff;
                      uVar6 = UnityEngine.Vector3::get_normalized(&uStack_254,&uStack_188,0);
                      uVar25 = uStack_24c;
                      uVar12 = uStack_250;
                      uVar11 = uStack_254;
                      if (puStack_b4[7] != 0) {
                        uStack_90 = 0xffffffff;
                        UnityEngine.Transform::get_position(&uStack_260,puStack_b4[7],0);
                        uStack_90 = 0xffffffff;
                        uStack_400 = uVar25;
                        uStack_3fc = 0x3fe66666;
                        uStack_3f8 = 0;
                        UnityEngine.Vector3::op_Multiply(&uStack_26c,0,uVar11,uVar12);
                        uStack_90 = 0xffffffff;
                        uStack_400 = uStack_258;
                        uStack_3fc = uStack_26c;
                        uStack_3f8 = uStack_268;
                        uStack_3f4 = uStack_264;
                        uStack_3f0 = 0;
                        UnityEngine.Vector3::op_Addition(&uStack_278,0,uStack_260,uStack_25c);
                        uStack_90 = 0xffffffff;
                        uStack_400 = uVar11;
                        uStack_3fc = uVar12;
                        uStack_3f8 = uVar25;
                        uStack_3f4 = 0;
                        UnityEngine.Ray::_ctor(&uStack_150,uStack_278,uStack_274,uStack_270);
                        if ((*(byte *)(*piStack_3c8 + 0xac) & 1) == 0) {
                          uStack_17c = uStack_17c & 0xffffffff00000000;
                        }
                        else {
                          _memset(&uStack_17c,0,*(int *)(*piStack_3c8 + 0x78) + -8);
                        }
                        uVar15 = uStack_13c;
                        uVar14 = uStack_140;
                        iVar7 = *piStack_398;
                        uVar6 = (undefined4)uStack_150;
                        uVar12 = uStack_150._4_4_;
                        uVar11 = uStack_148._4_4_;
                        if ((*(byte *)(iVar7 + 0xad) & 1) == 0) {
                          puStack_388 = (undefined4 *)uStack_148;
                        }
                        else {
                          puStack_388 = (undefined4 *)uStack_148;
                          if (*(int *)(iVar7 + 0x60) == 0) {
                            uStack_90 = 0xffffffff;
                            func_0x00e97f1c(iVar7,0xffffffff,uStack_150._4_4_);
                            iVar7 = *piStack_398;
                          }
                        }
                        iVar7 = *(int *)(iVar7 + 0x50);
                        uStack_90 = 0xffffffff;
                        uStack_3f4 = 0x447a0000;
                        uStack_400 = uVar11;
                        uStack_3fc = uVar14;
                        uStack_3f8 = uVar15;
                        uStack_3ec = 0;
                        uStack_3f0 = 1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 0x40) & 0x1f);
                        uVar11 = UnityEngine.Physics::RaycastAll(0,uVar6,uVar12,puStack_388);
                        puVar23 = puStack_390;
                        uVar6 = extraout_s0_06;
                        if (uVar11 != 0) {
                          if (*(int *)(uVar11 + 0xc) < 1) {
                            uStack_90 = 0xffffffff;
                            uStack_3a4 = uVar11;
                            uVar6 = UnityEngine.RaycastHit::get_point(&uStack_290,&uStack_17c,0);
                            *(undefined4 *)(puStack_3cc + 1) = uStack_288;
                            *puStack_3cc = uStack_290;
                            piVar10 = piStack_398;
                          }
                          else {
                            uStack_90 = 0xffffffff;
                            uVar6 = UnityEngine.RaycastHit::get_point
                                              (&uStack_284,
                                               *(int *)(uVar11 + 0xc) * 0x2c + uVar11 + 0x10 + -0x2c
                                               ,0);
                            piVar10 = piStack_398;
                            *(undefined4 *)(puStack_3cc + 1) = uStack_27c;
                            *puStack_3cc = uStack_284;
                            iVar7 = *(int *)(uVar11 + 0xc);
                            uStack_3a4 = uVar11;
                            if (iVar7 == 0) {
                              uStack_90 = 0xffffffff;
                              func_0x00e89b48();
                              uStack_90 = 0xffffffff;
                              uVar6 = func_0x00e89944();
                              iVar7 = *(int *)(uStack_3a4 + 0xc);
                            }
                            iVar7 = iVar7 * 0x2c + uVar11 + 0x10;
                            auVar2 = *(undefined1 (*) [16])(iVar7 + -0x2c);
                            uVar34 = *(ulonglong *)(iVar7 + -8);
                            uVar29 = *(undefined8 *)(iVar7 + -0x1c);
                            uVar31 = *(undefined8 *)(iVar7 + -0x14);
                            *puVar23 = *(ulonglong *)(iVar7 + -0x10);
                            puVar23[1] = uVar34;
                            *(undefined8 *)piStack_394 = uVar29;
                            *(undefined8 *)(piStack_394 + 2) = uVar31;
                            uStack_17c = auVar2._0_8_;
                            uStack_174 = auVar2._8_8_;
                          }
                          if (puStack_b4[9] != 0) {
                            uVar11 = puStack_b4[0x13];
                            uVar6 = puStack_b4[0x12];
                            uVar12 = puStack_b4[0x11];
                            uStack_90 = 0xffffffff;
                            UnityEngine.Transform::get_position(&uStack_29c,puStack_b4[9],0);
                            uStack_90 = 0xffffffff;
                            uStack_3fc = uStack_29c;
                            uStack_3f8 = uStack_298;
                            uStack_3f4 = uStack_294;
                            uStack_3f0 = 0;
                            uStack_400 = uVar11;
                            UnityEngine.Vector3::op_Subtraction(&uStack_2a8,0,uVar12,uVar6);
                            uStack_18c = uStack_2a0;
                            uStack_194 = uStack_2a8;
                            uStack_90 = 0xffffffff;
                            uVar6 = UnityEngine.Vector3::get_normalized(auStack_2b4,&uStack_194,0);
                            if (puStack_b4[9] != 0) {
                              uVar25 = 0;
                              uStack_400 = puStack_b4[0x13];
                              uStack_90 = 0xffffffff;
                              uStack_3fc = 0;
                              uVar27 = UnityEngine.Transform::InverseTransformPoint
                                                 (auStack_2c0,puStack_b4[9],puStack_b4[0x11],
                                                  puStack_b4[0x12]);
                              uVar11 = uStack_3a4;
                              uVar34 = (ulonglong)uVar27;
                              puVar19 = (undefined4 *)(uStack_3a4 + 0x10);
                              unaff_d9 = uVar28;
                              puStack_388 = puVar19;
                              while( true ) {
                                uVar27 = *(uint *)(uVar11 + 0xc);
                                if ((int)uVar27 <= (int)uVar25) break;
                                if (uVar27 <= uVar25) {
                                  uStack_90 = 0xffffffff;
                                  func_0x00e89b48();
                                  uStack_90 = 0xffffffff;
                                  func_0x00e89944();
                                }
                                uStack_90 = 0xffffffff;
                                iVar7 = UnityEngine.RaycastHit::get_collider(puVar19,0);
                                uVar6 = extraout_s0_07;
                                if (iVar7 == 0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
                                uVar6 = extraout_s0_08;
                                if (iVar7 == 0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
                                iVar8 = *piVar10;
                                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar8 + 0x60) == 0)) {
                                  uStack_90 = 0xffffffff;
                                  func_0x00e97f1c();
                                  iVar8 = *piVar10;
                                }
                                if (iVar7 == *(int *)(*(int *)(iVar8 + 0x50) + 4)) {
LAB_000ab1a0:
                                  if (*(uint *)(uVar11 + 0xc) <= uVar25) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89b48();
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89944();
                                  }
                                  uStack_90 = 0xffffffff;
                                  fVar13 = (float)UnityEngine.RaycastHit::get_distance(puVar19,0);
                                  uVar34 = (ulonglong)(uint)fVar13;
                                  if (fVar13 < (float)unaff_d9) {
                                    if (*(uint *)(uVar11 + 0xc) <= uVar25) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e89b48();
                                      uStack_90 = 0xffffffff;
                                      func_0x00e89944();
                                    }
                                    uStack_90 = 0xffffffff;
                                    uVar6 = UnityEngine.RaycastHit::get_distance(puVar19,0);
                                    uVar34 = (ulonglong)extraout_s0_12;
                                    unaff_d9 = CONCAT44(uVar6,uVar6);
                                  }
                                }
                                else {
                                  if (*(uint *)(uVar11 + 0xc) <= uVar25) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89b48();
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89944();
                                  }
                                  uStack_90 = 0xffffffff;
                                  iVar7 = UnityEngine.RaycastHit::get_collider(puVar19,0);
                                  uVar6 = extraout_s0_09;
                                  if (iVar7 == 0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
                                  uVar6 = extraout_s0_10;
                                  if (iVar7 == 0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
                                  uVar34 = (ulonglong)extraout_s0_11;
                                  iVar8 = *piVar10;
                                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar8 + 0x60) == 0)) {
                                    uStack_90 = 0xffffffff;
                                    uVar27 = func_0x00e97f1c();
                                    uVar34 = (ulonglong)uVar27;
                                    iVar8 = *piVar10;
                                  }
                                  if (iVar7 == *(int *)(*(int *)(iVar8 + 0x50) + 0x10))
                                  goto LAB_000ab1a0;
                                }
                                puVar19 = puVar19 + 0xb;
                                uVar25 = uVar25 + 1;
                              }
                              uVar25 = 0;
                              piStack_398 = piVar10;
LAB_000ab220:
                              puVar23 = &uStack_17c;
                              uVar6 = (undefined4)uVar34;
                              if ((int)uVar27 <= (int)uVar25) goto LAB_000abc56;
                              uStack_90 = 0xffffffff;
                              UnityEngine.Vector3::get_zero(auStack_2cc,0,0);
                              if (*(uint *)(uVar11 + 0xc) <= uVar25) {
                                uStack_90 = 0xffffffff;
                                func_0x00e89b48();
                                uStack_90 = 0xffffffff;
                                func_0x00e89944();
                              }
                              pauVar20 = (undefined1 (*) [16])(puStack_388 + uVar25 * 0xb);
                              uStack_90 = 0xffffffff;
                              fVar13 = (float)UnityEngine.RaycastHit::get_distance(pauVar20,0);
                              uVar34 = (ulonglong)(uint)fVar13;
                              if ((float)unaff_d9 < fVar13) goto LAB_000ab21c;
                              if (*(uint *)(uVar11 + 0xc) <= uVar25) {
                                uStack_90 = 0xffffffff;
                                func_0x00e89b48();
                                uStack_90 = 0xffffffff;
                                func_0x00e89944();
                              }
                              uVar29 = *(undefined8 *)pauVar20[1];
                              uVar31 = *(undefined8 *)(pauVar20[1] + 8);
                              uVar34 = *(ulonglong *)(pauVar20[2] + 4);
                              uStack_17c = SUB168(*pauVar20,0);
                              uStack_174 = SUB168(*pauVar20,8);
                              *puStack_390 = *(ulonglong *)(pauVar20[1] + 0xc);
                              puStack_390[1] = uVar34;
                              *(undefined8 *)piStack_394 = uVar29;
                              *(undefined8 *)(piStack_394 + 2) = uVar31;
                              if (((*(byte *)(*piStack_38c + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_38c + 0x60) == 0)) {
                                uStack_90 = 0xffffffff;
                                func_0x00e97f1c();
                              }
                              uStack_90 = 0xffffffff;
                              iVar7 = GameApp::GetInstance(0,0);
                              uVar6 = extraout_s0_13;
                              if (iVar7 == 0) goto LAB_000ac024;
                              uStack_90 = 0xffffffff;
                              iVar7 = GameApp::GetGameMode(iVar7,0);
                              uVar6 = extraout_s0_14;
                              if (iVar7 == 0) goto LAB_000ac024;
                              uStack_90 = 0xffffffff;
                              iVar7 = GameMode::IsVSMode(iVar7,0);
                              if (iVar7 == 1) {
                                if (((*(byte *)(*piStack_38c + 0xad) & 1) != 0) &&
                                   (*(int *)(*piStack_38c + 0x60) == 0)) {
                                  uStack_90 = 0xffffffff;
                                  func_0x00e97f1c();
                                }
                                uStack_90 = 0xffffffff;
                                iVar7 = GameApp::GetInstance(0,0);
                                uVar6 = extraout_s0_15;
                                if (iVar7 == 0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                iVar7 = GameApp::GetGameMode(iVar7,0);
                                uVar6 = extraout_s0_16;
                                if (iVar7 == 0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                iVar7 = GameMode::IsTeamMode(iVar7,0);
                                if (iVar7 != 1) goto LAB_000ab404;
                                uStack_90 = 0xffffffff;
                                iVar7 = UnityEngine.RaycastHit::get_collider(puVar23,0);
                                uVar6 = extraout_s0_17;
                                if (iVar7 == 0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
                                piVar10 = piStack_398;
                                uVar6 = extraout_s0_18;
                                if (iVar7 == 0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                uVar27 = UnityEngine.GameObject::get_layer(iVar7,0);
                                iVar7 = *piVar10;
                                if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
                                  uStack_3a8 = uVar27;
                                  if (*(int *)(iVar7 + 0x60) == 0) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97f1c();
                                    iVar7 = *piVar10;
                                  }
                                  uVar27 = uStack_3a8;
                                }
                                if (uVar27 != *(uint *)(*(int *)(iVar7 + 0x50) + 0x24))
                                goto LAB_000ab404;
                                uStack_90 = 0xffffffff;
                                iVar7 = UnityEngine.RaycastHit::get_collider(puVar23,0);
                                uVar6 = extraout_s0_19;
                                if (iVar7 == 0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
                                uVar6 = extraout_s0_20;
                                if (iVar7 == 0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                uVar6 = UnityEngine.Object::get_name(iVar7,0);
                                uStack_90 = 0xffffffff;
                                uVar12 = System.Int32::Parse(0,uVar6,0);
                                uVar6 = extraout_s0_21;
                                if (puStack_b4[0xf] == 0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                iVar7 = GameWorld::GetRemotePlayerByUserID(puStack_b4[0xf],uVar12,0)
                                ;
                                uVar34 = (ulonglong)extraout_s0_22;
                                if (iVar7 != 0) {
                                  uStack_90 = 0xffffffff;
                                  iVar7 = Player::IsSameTeam(iVar7,puStack_b4[0x10],0);
                                  uVar34 = (ulonglong)extraout_s0_23;
                                  if (iVar7 == 0) goto LAB_000ab404;
                                }
                              }
                              else {
LAB_000ab404:
                                uStack_90 = 0xffffffff;
                                uVar6 = UnityEngine.RaycastHit::get_collider(puVar23,0);
                                uStack_90 = 0xffffffff;
                                iVar7 = UnityEngine.Object::op_Inequality(0,uVar6,0,0);
                                uVar34 = (ulonglong)extraout_s0_24;
                                if (iVar7 == 1) {
                                  uStack_90 = 0xffffffff;
                                  uVar6 = UnityEngine.RaycastHit::get_collider(puVar23,0);
                                  if (((*(byte *)(*piStack_39c + 0xad) & 1) != 0) &&
                                     (*(int *)(*piStack_39c + 0x60) == 0)) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97f1c();
                                  }
                                  uStack_90 = 0xffffffff;
                                  iVar7 = Enemy::GetEnemyByCollider(0,uVar6,0);
                                  uVar6 = extraout_s0_25;
                                  if (iVar7 == 0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  iVar8 = UnityEngine.Object::get_name(iVar7,0);
                                  piVar10 = piStack_398;
                                  uVar6 = extraout_s0_26;
                                  if (iVar8 == 0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  iVar8 = System.String::StartsWith(iVar8,*puStack_3a0,0);
                                  if (iVar8 == 1) {
                                    if (((*(byte *)(*piStack_38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*piStack_38c + 0x60) == 0)) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    uStack_90 = 0xffffffff;
                                    iVar8 = GameApp::GetInstance(0,0);
                                    uVar6 = extraout_s0_27;
                                    if (iVar8 == 0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    iVar8 = GameApp::GetGameWorld(iVar8,0);
                                    uStack_90 = 0xffffffff;
                                    uVar12 = UnityEngine.Object::get_name(iVar7,0);
                                    uVar6 = extraout_s0_28;
                                    if (iVar8 == 0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    iVar7 = GameWorld::GetEnemyByID(iVar8,uVar12,0);
                                    uVar6 = extraout_s0_29;
                                    if (iVar7 == 0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    iVar8 = Enemy::GetState(iVar7,0);
                                    uVar34 = (ulonglong)extraout_s0_30;
                                    iVar21 = *piStack_39c;
                                    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar21 + 0x60) == 0)) {
                                      uStack_90 = 0xffffffff;
                                      uVar27 = func_0x00e97f1c();
                                      uVar34 = (ulonglong)uVar27;
                                      iVar21 = *piStack_39c;
                                    }
                                    uVar6 = (undefined4)uVar34;
                                    if (iVar8 != *(int *)(*(int *)(iVar21 + 0x50) + 0x14)) {
                                      if (iStack_3ac == 0) goto LAB_000ac024;
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97d5c(&uStack_e4,8);
                                      uStack_90 = 0xffffffff;
                                      iVar8 = (*(code *)*puStack_e0)(uStack_e4,iVar7);
                                      uVar34 = (ulonglong)extraout_s0_31;
                                      if (iVar8 == 0) {
                                        uStack_90 = 0xffffffff;
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (iStack_3ac,iVar7,*puStack_3d4);
                                        uStack_90 = 0xffffffff;
                                        piVar10 = (int *)func_0x00e919f4(*puStack_3d0);
                                        uStack_90 = 0xffffffff;
                                        DamageProperty::_ctor(piVar10,0);
                                        uStack_90 = 0xffffffff;
                                        UnityEngine.Ray::get_direction(&uStack_2d8,&uStack_150,0);
                                        uStack_90 = 0xffffffff;
                                        uStack_400 = uStack_2d0;
                                        uStack_3fc = 0x40000000;
                                        uStack_3f8 = 0;
                                        uVar6 = UnityEngine.Vector3::op_Multiply
                                                          (&uStack_2e4,0,uStack_2d8,uStack_2d4);
                                        if (piVar10 == (int *)0x0) goto LAB_000ac024;
                                        piVar10[4] = iStack_2dc;
                                        *(undefined8 *)(piVar10 + 2) = uStack_2e4;
                                        uStack_90 = 0xffffffff;
                                        iVar8 = Enemy::GetTransform(iVar7,0);
                                        uVar6 = extraout_s0_32;
                                        if (iVar8 == 0) goto LAB_000ac024;
                                        uStack_90 = 0xffffffff;
                                        uVar6 = UnityEngine.Transform::get_position
                                                          (&uStack_2f0,iVar8,0);
                                        if (puStack_b4[0x10] == 0) goto LAB_000ac024;
                                        uStack_90 = 0xffffffff;
                                        piStack_3b4 = piVar10;
                                        iVar8 = Player::GetTransform(puStack_b4[0x10],0);
                                        uVar6 = extraout_s0_33;
                                        if (iVar8 == 0) goto LAB_000ac024;
                                        uStack_90 = 0xffffffff;
                                        UnityEngine.Transform::get_position(&uStack_2fc,iVar8,0);
                                        uStack_90 = 0xffffffff;
                                        uStack_400 = uStack_2fc;
                                        uStack_3fc = uStack_2f8;
                                        uStack_3f8 = uStack_2f4;
                                        uStack_3f4 = 0;
                                        fVar13 = (float)UnityEngine.Vector3::Distance
                                                                  (0,uStack_2f0,uStack_2ec,
                                                                   uStack_2e8);
                                        if (fVar13 <= (float)puStack_b4[0x17]) {
                                          uVar29 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                                                            puStack_b4[0x20]),
                                                                   0x3e0000003e000000,2,0x20);
                                        }
                                        else {
                                          uVar29 = FloatVectorSub(CONCAT44(fVar13,fVar13),
                                                                  CONCAT44(extraout_s3_00,
                                                                           puStack_b4[0x17]),2,0x20)
                                          ;
                                          uVar31 = FPToFixed(CONCAT44(extraout_s1_01,
                                                                      puStack_b4[0x20]),0,0,3,0x20);
                                          uVar29 = FloatVectorMult(uVar29,CONCAT44(extraout_s1_01,
                                                                                   puStack_b4[0x43])
                                                                   ,2,0x20);
                                          uVar31 = FixedToFP(uVar31,0,0,0,0x20);
                                          uVar29 = FloatVectorSub(0x3f8000003f800000,uVar29,2,0x20);
                                          uVar29 = FloatVectorMult(uVar31,uVar29,2,0x20);
                                          uVar29 = FloatVectorMult(uVar29,0x3e0000003e000000,2,0x20)
                                          ;
                                        }
                                        uVar34 = FPToFixed(uVar29,0,0,3,0x20);
                                        piStack_3b4[5] = (int)uVar34;
                                        uVar11 = uStack_3a4;
                                        if (0 < (int)uVar34) {
                                          uStack_90 = 0xffffffff;
                                          uStack_3a8 = uVar25;
                                          auStack_300[0] = Enemy::get_EnemyID(iVar7,0);
                                          uStack_90 = 0xffffffff;
                                          uVar12 = func_0x00e91990(*piStack_3bc,auStack_300);
                                          iVar8 = iStack_3d8;
                                          uVar6 = extraout_s0_42;
                                          if (iStack_3d8 == 0) goto LAB_000ac024;
                                          uStack_90 = 0xffffffff;
                                          func_0x00e97d5c(&uStack_e4,0x23,iStack_3d8);
                                          uStack_90 = 0xffffffff;
                                          iVar21 = (*(code *)*puStack_e0)(uStack_e4,uVar12);
                                          uStack_90 = 0xffffffff;
                                          uVar5 = Enemy::get_EnemyID(iVar7,0);
                                          piVar10 = piStack_3bc;
                                          if (iVar21 == 1) {
                                            uStack_90 = 0xffffffff;
                                            auStack_304[0] = uVar5;
                                            piStack_3e0 = (int *)func_0x00e91990(*piStack_3bc,
                                                                                 auStack_304);
                                            uStack_90 = 0xffffffff;
                                            auStack_308[0] = Enemy::get_EnemyID(iVar7,0);
                                            uStack_90 = 0xffffffff;
                                            uVar6 = func_0x00e91990(*piVar10,auStack_308);
                                            uStack_90 = 0xffffffff;
                                            func_0x00e97d5c(&uStack_e4,0x1e,iVar8);
                                            uStack_90 = 0xffffffff;
                                            piVar10 = (int *)(*(code *)*puStack_e0)(uStack_e4,uVar6)
                                            ;
                                            uVar6 = extraout_s0_43;
                                            if (piVar10 != (int *)0x0) {
                                              iVar7 = piStack_3b4[5];
                                              if (*(int *)(*piVar10 + 0x18) !=
                                                  *(int *)(*piStack_3b0 + 0x18)) {
                                                uStack_90 = 0xffffffff;
                                                iStack_3e4 = iVar7;
                                                piStack_3b4 = piVar10;
                                                func_0x00e89e94(&iStack_138);
                                                uStack_90 = 1;
                                                func_0x00e89b0c(iStack_138);
                                                uStack_90 = 2;
                                                func_0x00e89944();
                                                piVar10 = piStack_3b4;
                                                iVar7 = iStack_3e4;
                                                if ((undefined *)(iStack_138 + -0xc) != puStack_3dc)
                                                {
                                                  piVar9 = (int *)(iStack_138 + -4);
                                                  DataMemoryBarrier(0x1b);
                                                  do {
                                                    ExclusiveAccess(piVar9);
                                                    iVar8 = *piVar9;
                                                    bVar1 = (bool)hasExclusiveAccess(piVar9);
                                                  } while (!bVar1);
                                                  *piVar9 = iVar8 + -1;
                                                  DataMemoryBarrier(0x1b);
                                                  if (iVar8 < 1) {
                                                    __ZNSs4_Rep10_M_destroyERKSaIcE
                                                              ((undefined *)(iStack_138 + -0xc),
                                                               &uStack_e4);
                                                  }
                                                }
                                                iVar8 = iStack_3d8;
                                              }
                                              uStack_90 = 0xffffffff;
                                              piVar10 = (int *)func_0x00e91bd4(piVar10);
                                              iStack_30c = *piVar10 + iVar7;
                                              uStack_90 = 0xffffffff;
                                              uVar6 = func_0x00e91990(*piStack_3b0,&iStack_30c);
                                              uStack_90 = 0xffffffff;
                                              func_0x00e97d5c(&uStack_e4,0x1f,iVar8);
                                              pcVar22 = (code *)*puStack_e0;
                                              piVar10 = piStack_3e0;
                                              goto LAB_000abbd2;
                                            }
                                            goto LAB_000ac024;
                                          }
                                          uStack_90 = 0xffffffff;
                                          auStack_310[0] = uVar5;
                                          piVar10 = (int *)func_0x00e91990(*piStack_3bc,auStack_310)
                                          ;
                                          iStack_314 = piStack_3b4[5];
                                          uStack_90 = 0xffffffff;
                                          uVar6 = func_0x00e91990(*piStack_3b0,&iStack_314);
                                          uStack_90 = 0xffffffff;
                                          func_0x00e97d5c(&uStack_e4,0x21,iVar8);
                                          pcVar22 = (code *)*puStack_e0;
                                          goto LAB_000abbd2;
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    uStack_90 = 0xffffffff;
                                    iVar8 = UnityEngine.GameObject::get_layer(iVar7,0);
                                    iVar21 = *piVar10;
                                    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar21 + 0x60) == 0)) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97f1c();
                                      iVar21 = *piVar10;
                                    }
                                    uVar12 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                                    if (iVar8 == *(int *)(*(int *)(iVar21 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*piStack_38c + 0xad) & 1) != 0) &&
                                         (*(int *)(*piStack_38c + 0x60) == 0)) {
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97f1c();
                                      }
                                      uStack_90 = 0xffffffff;
                                      iVar8 = GameApp::GetInstance(0,0);
                                      uVar6 = extraout_s0_34;
                                      if (iVar8 == 0) goto LAB_000ac024;
                                      uStack_90 = 0xffffffff;
                                      iVar8 = GameApp::GetGameMode(iVar8,0);
                                      uVar6 = extraout_s0_35;
                                      if (iVar8 == 0) goto LAB_000ac024;
                                      uStack_90 = 0xffffffff;
                                      iVar8 = GameMode::IsVSMode(iVar8,0);
                                      piVar10 = piStack_b0;
                                      uVar34 = (ulonglong)extraout_s0_36;
                                      if (iVar8 == 1) {
                                        uStack_90 = 0xffffffff;
                                        uStack_3a8 = uVar25;
                                        uVar6 = UnityEngine.Object::get_name(iVar7,0);
                                        uStack_90 = 0xffffffff;
                                        uVar14 = System.Int32::Parse(0,uVar6,0);
                                        piVar9 = piStack_3b0;
                                        uStack_90 = 0xffffffff;
                                        uStack_318 = uVar14;
                                        uVar15 = func_0x00e91990(*piStack_3b0,&uStack_318);
                                        uVar6 = extraout_s0_37;
                                        if (piVar10 == (int *)0x0) goto LAB_000ac024;
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97d5c(&uStack_e4,0x23,piStack_b0);
                                        uStack_90 = 0xffffffff;
                                        iVar7 = (*(code *)*puStack_e0)(uStack_e4,uVar15);
                                        piVar10 = piStack_b0;
                                        if (iVar7 != 1) {
                                          uStack_90 = 0xffffffff;
                                          uStack_328 = uVar14;
                                          uVar6 = func_0x00e91990(*piVar9,&uStack_328);
                                          puVar19 = &uStack_32c;
                                          iVar7 = *piVar9;
                                          uVar29 = FPToFixed(CONCAT44(extraout_s1_03,
                                                                      puStack_b4[0x20]),0,0,3,0x20);
                                          uVar12 = (undefined4)uVar29;
                                          uStack_32c = uVar12;
                                          goto LAB_000abb66;
                                        }
                                        uStack_90 = 0xffffffff;
                                        uStack_31c = uVar14;
                                        piStack_3b4 = (int *)func_0x00e91990(*piVar9,&uStack_31c);
                                        uStack_90 = 0xffffffff;
                                        uStack_320 = uVar14;
                                        uVar6 = func_0x00e91990(*piVar9,&uStack_320);
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97d5c(&uStack_e4,0x1e,piVar10);
                                        uStack_90 = 0xffffffff;
                                        piVar10 = (int *)(*(code *)*puStack_e0)(uStack_e4,uVar6);
                                        uVar6 = extraout_s0_38;
                                        if (piVar10 == (int *)0x0) goto LAB_000ac024;
                                        unaff_d11 = CONCAT44(uVar12,puStack_b4[0x20]);
                                        if (*(int *)(*piVar10 + 0x18) != *(int *)(*piVar9 + 0x18)) {
                                          uStack_90 = 0xffffffff;
                                          piStack_3e0 = piVar10;
                                          func_0x00e89e94(&iStack_134);
                                          uStack_90 = 3;
                                          func_0x00e89b0c(iStack_134);
                                          uStack_90 = 4;
                                          func_0x00e89944();
                                          piVar10 = piStack_3e0;
                                          if ((undefined *)(iStack_134 + -0xc) != puStack_3dc) {
                                            piVar9 = (int *)(iStack_134 + -4);
                                            DataMemoryBarrier(0x1b);
                                            do {
                                              ExclusiveAccess(piVar9);
                                              iVar7 = *piVar9;
                                              bVar1 = (bool)hasExclusiveAccess(piVar9);
                                            } while (!bVar1);
                                            *piVar9 = iVar7 + -1;
                                            DataMemoryBarrier(0x1b);
                                            if (iVar7 < 1) {
                                              __ZNSs4_Rep10_M_destroyERKSaIcE
                                                        ((undefined *)(iStack_134 + -0xc),&uStack_e4
                                                        );
                                            }
                                          }
                                          piVar9 = piStack_3b0;
                                        }
                                        uVar29 = FPToFixed(unaff_d11,0,0,3,0x20);
                                        piStack_3e0 = piStack_b0;
                                        uStack_90 = 0xffffffff;
                                        piStack_3b0 = piVar9;
                                        piVar16 = (int *)func_0x00e91bd4(piVar10);
                                        piVar10 = &iStack_324;
                                        iStack_324 = *piVar16 + (int)uVar29;
                                        iVar7 = *piVar9;
LAB_000ab972:
                                        uStack_90 = 0xffffffff;
                                        uVar6 = func_0x00e91990(iVar7,piVar10);
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97d5c(&uStack_e4,0x1f,piStack_3e0);
                                        pcVar22 = (code *)*puStack_e0;
                                        piVar10 = piStack_3b4;
LAB_000abbd2:
                                        uStack_90 = 0xffffffff;
                                        uVar11 = (*pcVar22)(uStack_e4,piVar10,uVar6);
                                        goto LAB_000abbd4;
                                      }
                                    }
                                    else {
                                      uStack_90 = 0xffffffff;
                                      iVar8 = UnityEngine.GameObject::get_layer(iVar7,0);
                                      uVar34 = (ulonglong)extraout_s0_39;
                                      iVar21 = *piVar10;
                                      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar21 + 0x60) == 0)) {
                                        uStack_90 = 0xffffffff;
                                        uVar27 = func_0x00e97f1c();
                                        uVar34 = (ulonglong)uVar27;
                                        iVar21 = *piVar10;
                                      }
                                      piVar10 = piStack_ac;
                                      if (iVar8 == *(int *)(*(int *)(iVar21 + 0x50) + 0x40)) {
                                        uStack_90 = 0xffffffff;
                                        uStack_3a8 = uVar25;
                                        uVar6 = UnityEngine.Object::get_name(iVar7,0);
                                        uStack_90 = 0xffffffff;
                                        uVar14 = CMIGift::GetIdByName(0,uVar6,0);
                                        piVar9 = piStack_3b0;
                                        uStack_90 = 0xffffffff;
                                        uStack_330 = uVar14;
                                        uVar15 = func_0x00e91990(*piStack_3b0,&uStack_330);
                                        uVar6 = extraout_s0_40;
                                        if (piVar10 == (int *)0x0) goto LAB_000ac024;
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97d5c(&uStack_e4,0x23,piStack_ac);
                                        uStack_90 = 0xffffffff;
                                        iVar7 = (*(code *)*puStack_e0)(uStack_e4,uVar15);
                                        piVar10 = piStack_ac;
                                        if (iVar7 == 1) {
                                          uStack_90 = 0xffffffff;
                                          uStack_334 = uVar14;
                                          piStack_3b4 = (int *)func_0x00e91990(*piVar9,&uStack_334);
                                          uStack_90 = 0xffffffff;
                                          uStack_338 = uVar14;
                                          uVar6 = func_0x00e91990(*piVar9,&uStack_338);
                                          uStack_90 = 0xffffffff;
                                          func_0x00e97d5c(&uStack_e4,0x1e,piVar10);
                                          uStack_90 = 0xffffffff;
                                          piVar10 = (int *)(*(code *)*puStack_e0)(uStack_e4,uVar6);
                                          uVar6 = extraout_s0_41;
                                          if (piVar10 != (int *)0x0) {
                                            unaff_d11 = CONCAT44(uVar12,puStack_b4[0x20]);
                                            if (*(int *)(*piVar10 + 0x18) !=
                                                *(int *)(*piVar9 + 0x18)) {
                                              uStack_90 = 0xffffffff;
                                              piStack_3e0 = piVar10;
                                              func_0x00e89e94(&iStack_130);
                                              uStack_90 = 5;
                                              func_0x00e89b0c(iStack_130);
                                              uStack_90 = 6;
                                              func_0x00e89944();
                                              piVar10 = piStack_3e0;
                                              if ((undefined *)(iStack_130 + -0xc) != puStack_3dc) {
                                                piVar9 = (int *)(iStack_130 + -4);
                                                DataMemoryBarrier(0x1b);
                                                do {
                                                  ExclusiveAccess(piVar9);
                                                  iVar7 = *piVar9;
                                                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                                                } while (!bVar1);
                                                *piVar9 = iVar7 + -1;
                                                DataMemoryBarrier(0x1b);
                                                if (iVar7 < 1) {
                                                  __ZNSs4_Rep10_M_destroyERKSaIcE
                                                            ((undefined *)(iStack_130 + -0xc),
                                                             &uStack_e4);
                                                }
                                              }
                                              piVar9 = piStack_3b0;
                                            }
                                            uVar29 = FPToFixed(unaff_d11,0,0,3,0x20);
                                            piStack_3e0 = piStack_ac;
                                            uStack_90 = 0xffffffff;
                                            piStack_3b0 = piVar9;
                                            piVar16 = (int *)func_0x00e91bd4(piVar10);
                                            piVar10 = &iStack_33c;
                                            iStack_33c = *piVar16 + (int)uVar29;
                                            iVar7 = *piVar9;
                                            goto LAB_000ab972;
                                          }
                                          goto LAB_000ac024;
                                        }
                                        uStack_90 = 0xffffffff;
                                        uStack_340 = uVar14;
                                        uVar6 = func_0x00e91990(*piVar9,&uStack_340);
                                        puVar19 = &uStack_344;
                                        iVar7 = *piVar9;
                                        uVar29 = FPToFixed(CONCAT44(extraout_s1_02,puStack_b4[0x20])
                                                           ,0,0,3,0x20);
                                        uVar12 = (undefined4)uVar29;
                                        uStack_344 = uVar12;
LAB_000abb66:
                                        uStack_90 = 0xffffffff;
                                        uVar12 = func_0x00e91990(uVar12,iVar7,puVar19);
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97d5c(&uStack_e4,0x21,piVar10);
                                        uStack_90 = 0xffffffff;
                                        uVar11 = (*(code *)*puStack_e0)(uStack_e4,uVar6,uVar12);
LAB_000abbd4:
                                        uVar34 = (ulonglong)uVar11;
                                        uVar11 = uStack_3a4;
                                        uVar25 = uStack_3a8;
                                      }
                                    }
                                  }
                                }
                              }
LAB_000ab21c:
                              uVar27 = *(uint *)(uVar11 + 0xc);
                              uVar25 = uVar25 + 1;
                              goto LAB_000ab220;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_000ac024;
            }
            goto LAB_000ac01c;
          }
        }
      }
      goto LAB_000ac006;
    }
  }
  puStack_b4[0xb] = puVar23;
LAB_000ac024:
  uStack_90 = 0xffffffff;
  func_0x00e899f0(uVar6);
  puVar18 = (undefined *)(iStack_138 + -0xc);
  uVar6 = uStack_8c;
  if (puVar18 == puStack_3dc) goto LAB_000ac060;
  piVar10 = (int *)(iStack_138 + -4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar10);
    iVar7 = *piVar10;
    bVar1 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar1);
  *piVar10 = iVar7 + -1;
  do {
    uVar6 = uStack_8c;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      __ZNSs4_Rep10_M_destroyERKSaIcE(puVar18,&uStack_e4);
    }
LAB_000ac060:
    do {
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume(uVar6);
      puVar18 = (undefined *)(iStack_134 + -0xc);
      uVar6 = uStack_8c;
    } while (puVar18 == puStack_3dc);
    piVar10 = (int *)(iStack_134 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar7 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar7 + -1;
  } while( true );
LAB_000abc56:
  iVar7 = iStack_3b8 + 1;
  if (7 < iVar7) goto code_r0x000abc60;
  goto LAB_000aacba;
code_r0x000abc60:
  if (iStack_3d8 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_e4,0x1c);
    uStack_90 = 0xffffffff;
    iVar7 = (*(code *)*puStack_e0)(uStack_e4);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)PTR_DAT_0127d28c);
      uStack_90 = 0xffffffff;
      iStack_a8 = (*(code *)*puStack_e0)(uStack_e4);
      puStack_388 = (undefined4 *)PTR_DAT_0127c754;
      puStack_390 = (ulonglong *)PTR_DAT_0127c380;
      while( true ) {
        if (iStack_a8 == 0) {
          uStack_90 = 0x2b;
          func_0x00e899f0();
        }
        uStack_90 = 0x2c;
        func_0x00e97d9c(&uStack_114,1,*puStack_388,iStack_a8);
        uStack_90 = 0x2d;
        iVar7 = (*(code *)*puStack_110)(uStack_114);
        puVar18 = PTR_DAT_0127c314;
        if (iVar7 == 0) break;
        uStack_90 = 7;
        func_0x00e97d9c(&uStack_12c,0,*puStack_388,iStack_a8);
        uStack_90 = 8;
        piVar10 = (int *)(*(code *)*puStack_128)(uStack_12c);
        if (piVar10 == (int *)0x0) {
          uStack_90 = 9;
          func_0x00e899f0();
          piVar10 = extraout_r3;
        }
        if (*(int *)(*piVar10 + 0x18) != *(int *)(*piStack_3bc + 0x18)) {
          uStack_90 = 10;
          piStack_394 = piVar10;
          func_0x00e89e94(&iStack_124);
          uStack_90 = 0xb;
          func_0x00e89b0c(iStack_124);
          uStack_90 = 0xc;
          func_0x00e89944();
          if ((undefined *)(iStack_124 + -0xc) != puStack_3dc) {
            piVar10 = (int *)(iStack_124 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar7 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_124 + -0xc),&uStack_e4);
            }
          }
          piVar10 = piStack_394;
        }
        uStack_90 = 0xd;
        puVar17 = (ushort *)func_0x00e91bd4(piVar10);
        piStack_394 = (int *)(uint)*puVar17;
        if (((*(byte *)(*piStack_38c + 0xad) & 1) != 0) && (*(int *)(*piStack_38c + 0x60) == 0)) {
          uStack_90 = 0xe;
          func_0x00e97f1c();
        }
        uStack_90 = 0xf;
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 == 0) {
          uStack_90 = 0x10;
          iVar7 = func_0x00e899f0();
        }
        uStack_90 = 0x11;
        piStack_398 = (int *)GameApp::GetGameWorld(iVar7,0);
        auStack_348[0] = SUB42(piStack_394,0);
        uStack_90 = 0x12;
        piVar10 = (int *)func_0x00e91990(*piStack_3bc,auStack_348);
        if (((*(byte *)((int)*puStack_390 + 0xad) & 1) != 0) &&
           (*(int *)((int)*puStack_390 + 0x60) == 0)) {
          uStack_90 = 0x13;
          piStack_39c = piVar10;
          func_0x00e97f1c();
          piVar10 = piStack_39c;
        }
        uStack_90 = 0x14;
        uVar6 = System.String::Concat(0,*puStack_3a0,piVar10,0);
        piVar10 = piStack_398;
        if (piStack_398 == (int *)0x0) {
          uStack_90 = 0x15;
          func_0x00e899f0(0x15,uVar6);
          uVar6 = extraout_r1;
          piVar10 = (int *)extraout_r2;
        }
        uStack_90 = 0x16;
        piStack_39c = (int *)GameWorld::GetEnemyByID(piVar10,uVar6,0);
        uStack_90 = 0x17;
        iVar7 = UnityEngine.Random::Range(0,0,100,0);
        uStack_90 = 0x18;
        uStack_3a4 = (uint)(iVar7 < 0x3c);
        piStack_398 = (int *)func_0x00e919f4(*puStack_3d0);
        uStack_90 = 0x19;
        DamageProperty::_ctor(piStack_398,0);
        uStack_90 = 0x1a;
        UnityEngine.Vector3::get_zero(&uStack_354,0,0);
        piVar10 = piStack_398;
        if (piStack_398 == (int *)0x0) {
          uStack_90 = 0x1b;
          func_0x00e899f0();
          piVar10 = extraout_r1_00;
        }
        piVar10[4] = iStack_34c;
        *(undefined8 *)(piVar10 + 2) = uStack_354;
        auStack_358[0] = SUB42(piStack_394,0);
        uStack_90 = 0x1c;
        piStack_394 = (int *)func_0x00e91990(*piStack_3bc,auStack_358);
        uStack_90 = 0x1d;
        func_0x00e97d5c(&uStack_120,0x1e,iStack_3d8);
        uStack_90 = 0x1e;
        piVar10 = (int *)(*(code *)*puStack_11c)(uStack_120,piStack_394);
        if (piVar10 == (int *)0x0) {
          uStack_90 = 0x1f;
          func_0x00e899f0();
          piVar10 = extraout_r3_00;
        }
        if (*(int *)(*piVar10 + 0x18) != *(int *)(*piStack_3b0 + 0x18)) {
          uStack_90 = 0x20;
          piStack_394 = piVar10;
          func_0x00e89e94(&iStack_118);
          uStack_90 = 0x21;
          func_0x00e89b0c(iStack_118);
          uStack_90 = 0x22;
          func_0x00e89944();
          if ((undefined *)(iStack_118 + -0xc) != puStack_3dc) {
            piVar10 = (int *)(iStack_118 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar7 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_118 + -0xc),&uStack_e4);
            }
          }
          piVar10 = piStack_394;
        }
        uStack_90 = 0x23;
        piVar10 = (int *)func_0x00e91bd4(piVar10);
        piStack_398[5] = *piVar10;
        piStack_398[6] = 0xf;
        piVar10 = piStack_39c;
        if (piStack_39c == (int *)0x0) {
          uStack_90 = 0x24;
          func_0x00e899f0();
          piVar10 = extraout_r1_01;
        }
        uStack_90 = 0x25;
        iVar7 = Enemy::GetTransform(piVar10,0);
        if (iVar7 == 0) {
          uStack_90 = 0x26;
          func_0x00e899f0();
          iVar7 = extraout_r1_02;
        }
        uStack_90 = 0x27;
        UnityEngine.Transform::get_position(&uStack_364,iVar7,0);
        uStack_90 = 0x28;
        UnityEngine.Vector3::get_up(&uStack_370,0,0);
        uStack_90 = 0x29;
        uStack_400 = uStack_35c;
        uStack_3fc = uStack_370;
        uStack_3f8 = uStack_36c;
        uStack_3f4 = uStack_368;
        uStack_3f0 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_37c,0,uStack_364,uStack_360);
        piStack_398[9] = iStack_374;
        *(undefined8 *)(piStack_398 + 7) = uStack_37c;
        *(char *)(piStack_398 + 10) = (char)uStack_3a4;
        *(undefined1 *)((int)piStack_398 + 0x29) = 1;
        uStack_90 = 0x2a;
        Enemy::HitEnemy(piStack_39c,piStack_398,0);
      }
      puVar23 = (ulonglong *)0x0;
      uStack_90 = 0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
      uVar6 = extraout_s0_44;
      if (iVar7 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)puVar18);
        uStack_90 = 0xffffffff;
        uVar6 = (*(code *)*puStack_e0)(uStack_e4);
      }
      uStack_a4 = 0;
      if (piStack_ac == (int *)0x0) goto LAB_000ac024;
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_e4,0x1c,piStack_ac);
      uStack_90 = 0xffffffff;
      iVar7 = (*(code *)*puStack_e0)(uStack_e4);
      if (iVar7 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)PTR_DAT_0127d28c);
        uStack_90 = 0xffffffff;
        iStack_a0 = (*(code *)*puStack_e0)(uStack_e4);
        if (iStack_a0 == 0) {
          uStack_90 = 0x4d;
          func_0x00e899f0();
        }
        else {
          puStack_390 = (ulonglong *)0x0;
          uVar28 = CONCAT44(uVar30,_UNK_000ac460);
          puStack_388 = (undefined4 *)PTR_DAT_0127c754;
          piStack_394 = (int *)PTR_DAT_0127d374;
        }
        while( true ) {
          uStack_90 = 0x4e;
          func_0x00e97d9c(&uStack_ec,1,*puStack_388,iStack_a0);
          uStack_90 = 0x4f;
          iVar7 = (*(code *)*puStack_e8)(uStack_ec);
          puVar23 = puStack_390;
          puVar18 = PTR_DAT_0127c314;
          if (iVar7 == 0) break;
          uStack_90 = 0x2e;
          func_0x00e97d9c(&uStack_10c,0,*puStack_388,iStack_a0);
          uStack_90 = 0x2f;
          piVar10 = (int *)(*(code *)*puStack_108)(uStack_10c);
          if (piVar10 == (int *)0x0) {
            uStack_90 = 0x30;
            func_0x00e899f0();
            piVar10 = extraout_r3_01;
          }
          if (*(int *)(*piVar10 + 0x18) != *(int *)(*piStack_3b0 + 0x18)) {
            uStack_90 = 0x31;
            piStack_398 = piVar10;
            func_0x00e89e94(&iStack_104);
            uStack_90 = 0x32;
            func_0x00e89b0c(iStack_104);
            uStack_90 = 0x33;
            func_0x00e89944();
            if ((undefined *)(iStack_104 + -0xc) != puStack_3dc) {
              piVar10 = (int *)(iStack_104 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar10);
                iVar7 = *piVar10;
                bVar1 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar1);
              *piVar10 = iVar7 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar7 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_104 + -0xc),&uStack_e4);
              }
            }
            piVar10 = piStack_398;
          }
          uStack_90 = 0x34;
          puVar19 = (undefined4 *)func_0x00e91bd4(piVar10);
          piStack_398 = (int *)*puVar19;
          if (((*(byte *)(*piStack_38c + 0xad) & 1) != 0) && (*(int *)(*piStack_38c + 0x60) == 0)) {
            uStack_90 = 0x35;
            func_0x00e97f1c();
          }
          uStack_90 = 0x36;
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 == 0) {
            uStack_90 = 0x37;
            iVar7 = func_0x00e899f0();
          }
          uStack_90 = 0x38;
          iVar7 = GameApp::GetGameMode(iVar7,0);
          if (iVar7 == 0) {
            uStack_90 = 0x39;
            iVar7 = func_0x00e899f0();
          }
          uStack_90 = 0x3a;
          iVar7 = GameMode::get_ModePlay(iVar7,0);
          if (iVar7 == 9) {
            piStack_380 = piStack_398;
            uStack_90 = 0x3b;
            piStack_39c = (int *)func_0x00e91990(*piStack_3b0,&piStack_380);
            uStack_90 = 0x3c;
            func_0x00e97d5c(&uStack_100,0x1e,piStack_ac);
            uStack_90 = 0x3d;
            piVar10 = (int *)(*(code *)*puStack_fc)(uStack_100,piStack_39c);
            if (piVar10 == (int *)0x0) {
              uStack_90 = 0x3e;
              func_0x00e899f0();
              piVar10 = extraout_r3_02;
            }
            if (*(int *)(*piVar10 + 0x18) != *(int *)(*piStack_3b0 + 0x18)) {
              uStack_90 = 0x3f;
              piStack_39c = piVar10;
              func_0x00e89e94(&iStack_f8);
              uStack_90 = 0x40;
              func_0x00e89b0c(iStack_f8);
              uStack_90 = 0x41;
              func_0x00e89944();
              if ((undefined *)(iStack_f8 + -0xc) != puStack_3dc) {
                piVar10 = (int *)(iStack_f8 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar10);
                  iVar7 = *piVar10;
                  bVar1 = (bool)hasExclusiveAccess(piVar10);
                } while (!bVar1);
                *piVar10 = iVar7 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar7 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_f8 + -0xc),&uStack_e4);
                }
              }
              piVar10 = piStack_39c;
            }
            uStack_90 = 0x42;
            puVar19 = (undefined4 *)func_0x00e91bd4(piVar10);
            uStack_90 = 0x43;
            uVar29 = FixedToFP(CONCAT44(extraout_s1_04,*puVar19),0,0,0,0x20);
            uVar29 = FloatVectorMult(uVar29,uVar28,2,0x20);
            func_0x00e97d5c(&uStack_f4,6,puStack_b4);
            uStack_90 = 0x44;
            puStack_3a0 = (undefined4 *)(*(code *)*puStack_f0)(uStack_f4);
            uStack_90 = 0x45;
            piStack_39c = (int *)func_0x00e919f4(*piStack_394);
            uVar29 = FPToFixed(uVar29,0,0,3,0x20);
            uStack_90 = 0x46;
            uStack_400 = (uint)puStack_3a0 & 0xff;
            uStack_3fc = 0;
            PlayerHitItemRequest::_ctor(piStack_39c,(int)(short)uVar29,piStack_398,0);
            if (((*(byte *)(*piStack_38c + 0xad) & 1) != 0) && (*(int *)(*piStack_38c + 0x60) == 0))
            {
              uStack_90 = 0x47;
              func_0x00e97f1c();
            }
            uStack_90 = 0x48;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) {
              uStack_90 = 0x49;
              iVar7 = func_0x00e899f0();
            }
            uStack_90 = 0x4a;
            iVar7 = GameApp::GetNetworkManager(iVar7,0);
            if (iVar7 == 0) {
              uStack_90 = 0x4b;
              iVar7 = func_0x00e899f0();
            }
            uStack_90 = 0x4c;
            NetworkManager::SendRequest(iVar7,piStack_39c,0);
          }
        }
        uStack_90 = 0xffffffff;
        iVar7 = func_0x00e91ac4(iStack_a0,*(undefined4 *)PTR_DAT_0127c314);
        uVar6 = extraout_s0_45;
        if (iVar7 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)puVar18);
          uStack_90 = 0xffffffff;
          uVar6 = (*(code *)*puStack_e0)(uStack_e4);
        }
        uStack_9c = 0;
        if (piStack_b0 == (int *)0x0) goto LAB_000ac024;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_e4,0x1c,piStack_b0);
        uStack_90 = 0xffffffff;
        iVar7 = (*(code *)*puStack_e0)(uStack_e4);
        if (iVar7 != 0) {
          uStack_90 = 0xffffffff;
          puStack_390 = puVar23;
          func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)PTR_DAT_0127d28c);
          uStack_90 = 0xffffffff;
          iStack_98 = (*(code *)*puStack_e0)(uStack_e4);
          uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uRam000ac9e8);
          puStack_388 = (undefined4 *)PTR_DAT_0127c754;
          piStack_394 = (int *)PTR_DAT_0127cc34;
          while( true ) {
            if (iStack_98 == 0) {
              uStack_90 = 0x69;
              func_0x00e899f0();
            }
            uStack_90 = 0x6a;
            func_0x00e97d9c(&uStack_bc,1,*puStack_388,iStack_98);
            uStack_90 = 0x6b;
            iVar7 = (*(code *)*puStack_b8)(uStack_bc);
            puVar18 = PTR_DAT_0127c314;
            if (iVar7 == 0) break;
            uStack_90 = 0x50;
            func_0x00e97d9c(&uStack_dc,0,*puStack_388,iStack_98);
            uStack_90 = 0x51;
            piVar10 = (int *)(*(code *)*puStack_d8)(uStack_dc);
            if (piVar10 == (int *)0x0) {
              uStack_90 = 0x52;
              func_0x00e899f0();
              piVar10 = extraout_r3_03;
            }
            if (*(int *)(*piVar10 + 0x18) != *(int *)(*piStack_3b0 + 0x18)) {
              uStack_90 = 0x53;
              piStack_398 = piVar10;
              func_0x00e89e94(&iStack_d4);
              uStack_90 = 0x54;
              func_0x00e89b0c(iStack_d4);
              uStack_90 = 0x55;
              func_0x00e89944();
              if ((undefined *)(iStack_d4 + -0xc) != puStack_3dc) {
                piVar10 = (int *)(iStack_d4 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar10);
                  iVar7 = *piVar10;
                  bVar1 = (bool)hasExclusiveAccess(piVar10);
                } while (!bVar1);
                *piVar10 = iVar7 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar7 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_d4 + -0xc),&uStack_e4);
                }
              }
              piVar10 = piStack_398;
            }
            uStack_90 = 0x56;
            puVar19 = (undefined4 *)func_0x00e91bd4(piVar10);
            piStack_39c = (int *)*puVar19;
            uStack_90 = 0x57;
            piStack_384 = piStack_39c;
            piStack_398 = (int *)func_0x00e91990(*piStack_3b0,&piStack_384);
            uStack_90 = 0x58;
            func_0x00e97d5c(&uStack_d0,0x1e,piStack_b0);
            uStack_90 = 0x59;
            piVar10 = (int *)(*(code *)*puStack_cc)(uStack_d0,piStack_398);
            if (piVar10 == (int *)0x0) {
              uStack_90 = 0x5a;
              func_0x00e899f0();
              piVar10 = extraout_r3_04;
            }
            if (*(int *)(*piVar10 + 0x18) != *(int *)(*piStack_3b0 + 0x18)) {
              uStack_90 = 0x5b;
              piStack_398 = piVar10;
              func_0x00e89e94(&iStack_c8);
              uStack_90 = 0x5c;
              func_0x00e89b0c(iStack_c8);
              uStack_90 = 0x5d;
              func_0x00e89944();
              if ((undefined *)(iStack_c8 + -0xc) != puStack_3dc) {
                piVar10 = (int *)(iStack_c8 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar10);
                  iVar7 = *piVar10;
                  bVar1 = (bool)hasExclusiveAccess(piVar10);
                } while (!bVar1);
                *piVar10 = iVar7 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar7 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_c8 + -0xc),&uStack_e4);
                }
              }
              piVar10 = piStack_398;
            }
            uStack_90 = 0x5e;
            puVar19 = (undefined4 *)func_0x00e91bd4(piVar10);
            uStack_90 = 0x5f;
            uVar29 = FixedToFP(CONCAT44(extraout_s1_05,*puVar19),0,0,0,0x20);
            uVar29 = FloatVectorMult(uVar29,uVar28,2,0x20);
            func_0x00e97d5c(&uStack_c4,6,puStack_b4);
            uStack_90 = 0x60;
            puStack_3a0 = (undefined4 *)(*(code *)*puStack_c0)(uStack_c4);
            uStack_90 = 0x61;
            piStack_398 = (int *)func_0x00e919f4(*piStack_394);
            uVar29 = FPToFixed(uVar29,0,0,3,0x20);
            uStack_90 = 0x62;
            uStack_400 = (uint)puStack_3a0 & 0xff;
            uStack_3fc = 0;
            PlayerHitPlayerRequest::_ctor(piStack_398,(int)(short)uVar29,piStack_39c,0);
            if (((*(byte *)(*piStack_38c + 0xad) & 1) != 0) && (*(int *)(*piStack_38c + 0x60) == 0))
            {
              uStack_90 = 99;
              func_0x00e97f1c();
            }
            uStack_90 = 100;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) {
              uStack_90 = 0x65;
              iVar7 = func_0x00e899f0();
            }
            uStack_90 = 0x66;
            iVar7 = GameApp::GetNetworkManager(iVar7,0);
            if (iVar7 == 0) {
              uStack_90 = 0x67;
              iVar7 = func_0x00e899f0();
            }
            uStack_90 = 0x68;
            NetworkManager::SendRequest(iVar7,piStack_398,0);
          }
          uStack_90 = 0xffffffff;
          iVar7 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar7 != 0) {
            uStack_90 = 0xffffffff;
            func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)puVar18);
            uStack_90 = 0xffffffff;
            (*(code *)*puStack_e0)(uStack_e4);
          }
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
      }
    }
LAB_000ac9d6:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00085808(puVar23);
    Weapon::GunOff(iVar7,0);
    *(undefined1 *)(iVar7 + 0x108) = 0;
    return;
  }
  goto LAB_000ac024;
}



// void AdvancedShotGun__GunOff (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa89ec

void AdvancedShotGun::GunOff(int param_1)

{
  Weapon::GunOff(param_1,0);
  *(undefined1 *)(param_1 + 0x108) = 0;
  return;
}



