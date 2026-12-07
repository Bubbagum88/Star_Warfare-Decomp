// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AdvancedGrenadeLauncher___ctor (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e68c

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */

float AdvancedGrenadeLauncher::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141c854 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141c854 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x104) = 0x41a00000;
  *(undefined4 *)(param_1 + 0x108) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x10c) = 0x40800000;
  *(undefined4 *)(param_1 + 0x114) = 0x41000000;
  *(undefined4 *)(param_1 + 0x118) = 0x41200000;
  *(undefined4 *)(param_1 + 0x11c) = 0x1e;
  Weapon::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 100) = 9999;
  Weapon::set_IsSelectedForBattle(param_1,0,0);
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(iVar4,0);
  *(int *)(param_1 + 0x110) = iVar4;
  if (iVar4 == 0) {
    func_0x00e899f0();
  }
  uVar6 = *(undefined4 *)(param_1 + 0x108);
  iVar7 = *(int *)(iVar4 + 8);
  uVar3 = UnityEngine.Time::get_time(0,0,0,0);
  iVar8 = 0;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = uVar3;
    iVar8 = *(int *)(iVar4 + 8);
  }
  if (iVar7 != 0 && iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0xc) = uVar6;
    *(undefined1 *)(iVar4 + 0xc) = 1;
    return 1.4013e-45;
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  fVar5 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar4 != 0) {
    *(float *)(iVar4 + 8) = fVar5;
    return fVar5;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    uVar3 = UnityEngine.Time::get_time(0,0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return *(float *)(*(int *)(iVar4 + 8) + 0xc);
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return 0.0;
      }
      uVar6 = UnityEngine.Time::get_time(0,0);
      iVar4 = *(int *)(iVar4 + 8);
      uVar3 = extraout_s0;
      if (iVar4 != 0) {
        in_d16 = CONCAT44(uVar6,uVar6);
        uVar3 = *(undefined4 *)(iVar4 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar3),2,0x20);
      if (iVar4 != 0) {
        fVar5 = *(float *)(iVar4 + 0xc);
        if ((float)uVar9 < *(float *)(iVar4 + 0xc)) {
          fVar5 = (float)uVar9;
        }
        return fVar5;
      }
      iVar4 = func_0x00e899f0(uVar6);
      if (cRam0141dc80 == '\0') {
        uVar3 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
        uVar3 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar5 = (float)(*pcRam014249f4)(iVar4);
      return fVar5;
    }
    uVar9 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,
                           0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar9) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// int32_t AdvancedGrenadeLauncher__get_poisonZoneDamage (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e738

int AdvancedGrenadeLauncher::get_poisonZoneDamage(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 in_d0;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  
  uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141c858 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141c858 = '\x01';
    uVar3 = extraout_s1;
  }
  iVar2 = (uint)*(byte *)(param_1 + 0xc2) * 0x14;
  uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar3,uRam000a27ec),2,0x20);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((iVar1 == 0) || (iVar1 = GameApp::GetGameMode(iVar1,0), iVar1 == 0)) {
    func_0x00e899f0();
    return 0x18;
  }
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  iVar2 = (int)uVar4;
  iVar1 = GameMode::IsVSMode(iVar1,0);
  if (iVar1 == 1) {
    iVar2 = iVar2 / 0x14;
  }
  return iVar2;
}



// int32_t AdvancedGrenadeLauncher__GetWeaponType (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e7f0

undefined4 AdvancedGrenadeLauncher::GetWeaponType(void)

{
  return 0x18;
}



// System_String_o* AdvancedGrenadeLauncher__GetAnimationSuffix (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e7f4

undefined4 AdvancedGrenadeLauncher::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141c85c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d05c;
  }
  uVar1 = func_0x00e8f1d0(0x167);
  *(undefined4 *)PTR_DAT_0127d05c = uVar1;
  cRam0141c85c = 1;
  return uVar1;
}



// System_String_o* AdvancedGrenadeLauncher__GetAnimationSuffixAlter (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e834

undefined4 AdvancedGrenadeLauncher::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141c860 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d054;
  }
  uVar1 = func_0x00e8f1d0(0x165);
  *(undefined4 *)PTR_DAT_0127d054 = uVar1;
  cRam0141c860 = 1;
  return uVar1;
}



// bool AdvancedGrenadeLauncher__IsTypeOfLoopShootingWeapon (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e874

undefined4 AdvancedGrenadeLauncher::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// int32_t AdvancedGrenadeLauncher__get_BulletCount (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e878

undefined4 AdvancedGrenadeLauncher::get_BulletCount(void)

{
  return 0;
}



// void AdvancedGrenadeLauncher__set_BulletCount (AdvancedGrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x9e87c

void AdvancedGrenadeLauncher::set_BulletCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141c864 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d114;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x489);
    *(int *)PTR_DAT_0127d114 = iVar1;
    cRam0141c864 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = param_2;
  return;
}



// void AdvancedGrenadeLauncher__GunOn (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e8c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancedGrenadeLauncher::GunOn(int param_1)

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



// void AdvancedGrenadeLauncher__Init (AdvancedGrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x9e8e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 AdvancedGrenadeLauncher::Init(int param_1,int param_2)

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



// void AdvancedGrenadeLauncher__DamageBoothByArmor (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e8e8

int AdvancedGrenadeLauncher::DamageBoothByArmor(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  undefined4 extraout_r1;
  int iVar12;
  int extraout_r2;
  int extraout_r2_00;
  int *extraout_r2_01;
  undefined *extraout_r3;
  undefined *extraout_r3_00;
  undefined4 extraout_r3_01;
  int *piVar13;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined1 auStack_2b0 [12];
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  int *piStack_294;
  int iStack_290;
  int iStack_28c;
  int *piStack_288;
  undefined *puStack_284;
  int ***pppiStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  int iStack_270;
  int iStack_26c;
  undefined *puStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined *puStack_25c;
  int iStack_258;
  int iStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  int iStack_240;
  undefined *puStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  int *piStack_228;
  int iStack_224;
  int iStack_220;
  int *piStack_21c;
  undefined *puStack_218;
  int **ppiStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  int iStack_200;
  undefined *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined *puStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  undefined *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  int iStack_194;
  int aiStack_190 [2];
  int *piStack_188;
  int iStack_184;
  int iStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  int iStack_14c;
  int iStack_148;
  undefined4 *puStack_144;
  undefined8 uStack_140;
  int iStack_138;
  undefined8 uStack_134;
  int iStack_12c;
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
  int iStack_ec;
  int iStack_e8;
  undefined4 *puStack_e4;
  int *piStack_e0;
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
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  undefined8 uStack_50;
  
  Weapon::DamageBoothByArmor(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar4 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar4 != 0) {
      iVar4 = PlayerSkill::GetSkill(iVar4,0x10,0);
      uVar14 = FloatVectorAdd(CONCAT44(iVar4,iVar4),0x3f8000003f800000,2);
      uVar14 = FloatVectorMult(unaff_d8,uVar14,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar14;
      return iVar4;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar14 >> 0x20);
  uVar5 = Weapon::GetDamageAfterBoothByArmor((int)uVar14,iVar4,0);
  if (iVar4 != 0) {
    uVar6 = PlayerSkill::GetSkill(iVar4,0x10,0);
    uVar14 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar14,2,0x20);
    return (int)uVar14;
  }
  piVar7 = (int *)func_0x00e899f0();
  uStack_50 = unaff_d8;
  if (cRam0141c868 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar5;
    uVar5 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar5;
    cRam0141c868 = '\x01';
  }
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_88 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_84 = 0;
  iStack_54 = 0;
  uStack_a0 = 0;
  uStack_ac = 0;
  iStack_58 = 0;
  uStack_98 = 0;
  uStack_a4 = 0;
  uStack_94 = 0;
  uStack_80 = uStack_90;
  uStack_7c = uStack_8c;
  piStack_78 = piStack_88;
  uStack_74 = uStack_90;
  uStack_70 = uStack_8c;
  piStack_6c = piStack_88;
  uStack_64 = uStack_90;
  uStack_60 = uStack_8c;
  piStack_5c = piStack_88;
  iVar4 = UnityEngine.Time::get_time(0,0);
  piVar7[3] = iVar4;
  Weapon::SetLastAttackTimeShared(piVar7,0);
  piVar8 = (int *)AudioManager::GetInstance(0,0);
  piVar13 = (int *)0x0;
  if ((piVar7[0x10] != 0) && (iVar4 = Player::GetTransform(piVar7[0x10],0), iVar4 != 0)) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_b8,iVar4,0);
    if (piVar8 != (int *)0x0) {
      piStack_188 = piStack_b0;
      iStack_184 = 0;
      AudioManager::PlaySoundAt(piVar8,*(undefined4 *)PTR_DAT_0127d424,uStack_b8,uStack_b4);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      piVar13 = piStack_b0;
      if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
        piVar13 = (int *)0x0;
        UserState::UseEnegy(iVar4,piVar7[0x29],0);
        PlayGunAnimation(piVar7,*(undefined4 *)PTR_DAT_0127d528,8);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_68 = 0;
        }
        else {
          func_0x00e0c254(&uStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (piVar7[8] != 0) {
          piVar8 = (int *)piVar7[6];
          piVar13 = (int *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_c0,piVar7[8],0);
          uVar5 = UnityEngine.Screen::get_height(0,0);
          if (piVar7[8] != 0) {
            ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_c8,piVar7[8],0);
            uVar14 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            uStack_d0 = 0;
            uStack_d4 = 0;
            uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_c4),2,0x20);
            piStack_cc = (int *)0x0;
            piStack_188 = (int *)0x0;
            UnityEngine.Vector3::_ctor(&uStack_d4,auStack_c0[0],(int)uVar14,0x42480000);
            if (piVar8 != (int *)0x0) {
              unaff_r11 = 0;
              piStack_188 = piStack_cc;
              iStack_184 = 0;
              UnityEngine.Camera::ScreenToWorldPoint(&piStack_e0,piVar8,uStack_d4,uStack_d0);
              if (piVar7[7] != 0) {
                UnityEngine.Transform::get_position(&iStack_ec,piVar7[7],0);
                piStack_188 = piStack_d8;
                iStack_184 = iStack_ec;
                iStack_180 = iStack_e8;
                puStack_17c = puStack_e4;
                uStack_178 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_f8,0,piStack_e0,uStack_dc);
                uStack_98 = uStack_f0;
                uStack_a0 = uStack_f8;
                UnityEngine.Vector3::get_normalized(&uStack_104,&uStack_a0,0);
                piVar13 = piStack_d8;
                piVar8 = piStack_e0;
                piStack_168 = piVar7;
                if (piVar7[7] != 0) {
                  UnityEngine.Transform::get_position(&uStack_110,piVar7[7],0);
                  piStack_188 = (int *)uStack_fc;
                  iStack_184 = 0x3fe66666;
                  iStack_180 = 0;
                  UnityEngine.Vector3::op_Multiply(&uStack_11c,0,uStack_104,uStack_100);
                  piStack_188 = (int *)uStack_108;
                  iStack_184 = uStack_11c;
                  iStack_180 = uStack_118;
                  puStack_17c = (undefined4 *)uStack_114;
                  uStack_178 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_128,0,uStack_110,uStack_10c);
                  piStack_188 = (int *)uStack_104;
                  iStack_184 = uStack_100;
                  iStack_180 = uStack_fc;
                  puStack_17c = (undefined4 *)0x0;
                  UnityEngine.Ray::_ctor(&uStack_68,uStack_128,uStack_124,uStack_120);
                  unaff_r10 = iStack_54;
                  unaff_r11 = iStack_58;
                  piVar7 = piStack_5c;
                  uVar6 = uStack_64;
                  uVar5 = uStack_68;
                  puVar10 = PTR_DAT_0127cc1c;
                  iVar4 = *(int *)PTR_DAT_0127cc1c;
                  uStack_16c = uStack_60;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c(iVar4,0,uStack_64);
                    iVar4 = *(int *)puVar10;
                  }
                  iVar4 = *(int *)(iVar4 + 0x50);
                  uStack_178 = 0x447a0000;
                  puStack_17c = &uStack_94;
                  piVar13 = (int *)(1 << (*(uint *)(iVar4 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar4 + 4) & 0x1f));
                  iStack_180 = unaff_r10;
                  piStack_188 = piVar7;
                  iStack_184 = unaff_r11;
                  uStack_170 = 0;
                  uStack_174 = 1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                               (uint)piVar13 | 1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar4 + 0x40) & 0x1f);
                  iVar4 = UnityEngine.Physics::Raycast(0,uVar5,uVar6,uStack_16c);
                  piVar8 = piStack_168;
                  if (iVar4 == 1) {
                    UnityEngine.RaycastHit::get_point(&uStack_134,&uStack_94,0);
                    piVar8 = piStack_168;
                  }
                  else {
                    if (piStack_168[7] == 0) goto LAB_000a2e06;
                    piStack_188 = (int *)0x447a0000;
                    iStack_184 = 0;
                    UnityEngine.Transform::TransformPoint(&uStack_140,piStack_168[7],0,0);
                    iStack_12c = iStack_138;
                    uStack_134 = uStack_140;
                  }
                  piVar8[0x13] = iStack_12c;
                  *(undefined8 *)(piVar8 + 0x11) = uStack_134;
                  if (piVar8[9] != 0) {
                    unaff_r10 = piVar8[0x11];
                    iVar4 = piVar8[0x12];
                    piVar13 = (int *)piVar8[0x13];
                    UnityEngine.Transform::get_position(&iStack_14c,piVar8[9],0);
                    iStack_184 = iStack_14c;
                    iStack_180 = iStack_148;
                    puStack_17c = puStack_144;
                    uStack_178 = 0;
                    piStack_188 = piVar13;
                    UnityEngine.Vector3::op_Subtraction(&uStack_158,0,unaff_r10,iVar4);
                    uStack_a4 = uStack_150;
                    uStack_ac = uStack_158;
                    UnityEngine.Vector3::get_normalized(&piStack_164,&uStack_ac,0);
                    piVar7 = (int *)0x0;
                    if (piVar8[0x44] != 0) {
                      uVar14 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_160),
                                              CONCAT44(extraout_s1_00,uRam000a2e0c),2);
                      uVar5 = (undefined4)uVar14;
                      iVar4 = Timer::Ready(piVar8[0x44],0);
                      if (iVar4 != 1) {
                        iVar4 = UnityEngine.Random::Range(0,0,100,0);
                        if (iVar4 < 0x1e) {
                          iVar4 = CreateTrackingGrenade(piVar8,piStack_164,uVar5,piStack_15c);
                        }
                        else {
                          iVar4 = CreateNormalGrenade(piVar8,piStack_164,uVar5,piStack_15c);
                        }
                        return iVar4;
                      }
                      piVar13 = piStack_164;
                      piVar7 = piStack_15c;
                      if (piVar8[0x44] != 0) {
                        Timer::Do(piVar8[0x44],0);
                        iVar4 = CreateTrackingPoisonGrenade(piVar8,piStack_164,uVar5,piStack_15c);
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
LAB_000a2e06:
  func_0x00e899f0();
  iVar4 = *piVar13;
  iVar12 = piVar13[1];
  aiStack_190[0] = piVar13[4];
  piStack_19c = piVar13 + 5;
  iStack_194 = piVar13[3] + -0x4c;
  aiStack_190[1] = 0xa2e0b;
  piStack_198 = piVar8;
  if ((*(int *)(iVar4 + 0x28) != 0) &&
     (iVar9 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0,iVar12,piVar13[2]),
     iVar9 != 0)) {
    iVar9 = UnityEngine.Animation::IsPlaying(iVar9,extraout_r1,0);
    if (iVar9 != 0) {
      return iVar9;
    }
    if (((*(int *)(iVar4 + 0x28) != 0) &&
        (iVar9 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0), iVar9 != 0)) &&
       (iVar9 = UnityEngine.Animation::get_Item(iVar9,extraout_r1,0), iVar9 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar9,iVar12,0);
      if (((*(int *)(iVar4 + 0x28) != 0) &&
          (iVar9 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0), iVar9 != 0)) &&
         (iVar9 = UnityEngine.Animation::get_Item(iVar9,extraout_r1,0), iVar9 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar9,0x3f800000,0);
        if ((*(int *)(iVar4 + 0x28) != 0) &&
           (iVar9 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0), iVar9 != 0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,extraout_r1,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam01423df4)(iVar9,extraout_r1,0);
          return iVar4;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iStack_1e8 = (int)((ulonglong)uVar14 >> 0x20);
  iVar9 = (int)uVar14;
  uStack_1a0 = 0xa2e95;
  piVar13 = (int *)0x141c874;
  piStack_1bc = piVar7;
  iStack_1b8 = unaff_r10;
  iStack_1b4 = unaff_r11;
  uStack_1b0 = extraout_r1;
  iStack_1ac = iVar4;
  iStack_1a8 = iVar12;
  piStack_1a4 = aiStack_190;
  if (cRam0141c874 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127d3fc;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar5;
    uVar5 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar5;
    uVar5 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar5;
    cRam0141c874 = '\x01';
  }
  iStack_1ec = extraout_r2;
  piVar8 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
  piVar7 = (int *)0x0;
  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar8;
  }
  puVar10 = extraout_r3;
  if (*(int *)(iVar9 + 0x24) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_1c8,*(int *)(iVar9 + 0x24),0);
    iStack_204 = 0;
    puStack_1f0 = extraout_r3;
    UnityEngine.Quaternion::LookRotation(&iStack_1d8,0,iStack_1e8,iStack_1ec);
    uStack_208 = uStack_1c0;
    iStack_204 = iStack_1d8;
    iStack_200 = iStack_1d4;
    puStack_1fc = puStack_1d0;
    uStack_1f8 = uStack_1cc;
    uStack_1f4 = 0;
    piVar13 = (int *)UnityEngine.Object::Instantiate(0,piVar7,uStack_1c8,uStack_1c4);
    puVar10 = puStack_1d0;
    if (((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) &&
       (piVar13 != (int *)0x0)) {
      puVar10 = (undefined *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar13,*(undefined4 *)PTR_DAT_0127d250);
      piVar13 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                 (piVar13,*(undefined4 *)PTR_DAT_0127d244);
      if (puVar10 != (undefined *)0x0) {
        *(int *)(puVar10 + 0x18) = iStack_1e8;
        puVar2 = PTR_DAT_0127cbe4;
        *(int *)(puVar10 + 0x1c) = iStack_1ec;
        *(undefined **)(puVar10 + 0x20) = puStack_1f0;
        *(undefined4 *)(puVar10 + 0x14) = 0x41000000;
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = Lobby::GetInstance(0,0);
        unaff_r11 = iStack_1ec;
        if ((iVar4 != 0) && (iVar4 = Lobby::GetChannelID(iVar4,0), piVar13 != (int *)0x0)) {
          piVar13[0x1c] = iVar4;
          bVar1 = *(byte *)(iVar9 + 0x120);
          *(byte *)((int)piVar13 + 0x6e) = bVar1;
          *(char *)(iVar9 + 0x120) = (char)((bVar1 + 1) % 100);
          *(undefined1 *)(piVar13 + 0x1d) = 1;
          iVar4 = get_poisonZoneDamage(iVar9);
          piVar13[0x1e] = iVar4;
          piVar13[0x1f] = *(int *)(iVar9 + 0x10c);
          piVar13[0x18] = *(int *)(iVar9 + 0x118);
          piVar13[0x13] = *(int *)(iVar9 + 0x114);
          piVar13[0xe] = iStack_1e8;
          piVar13[0xf] = iStack_1ec;
          piVar13[0x10] = (int)puStack_1f0;
          piVar13[0x14] = *(int *)(iVar9 + 0x104);
          piVar13[0x12] = *(int *)(iVar9 + 0x60);
          piVar13[0x11] = *(int *)(iVar9 + 0x58);
          piVar13[0x19] = 0x41000000;
          uVar14 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar9 + 0x80)),0,0,3,0x20);
          piVar13[0x1a] = (int)uVar14;
          TrackingGrenadeShotScript::set_GunType((int)uVar14,piVar13,0x18,0);
          puVar10 = PTR_DAT_0127cb14;
          uVar14 = *(undefined8 *)(iVar9 + 0x44);
          piVar13[0xb] = *(int *)(iVar9 + 0x4c);
          *(undefined8 *)(piVar13 + 9) = uVar14;
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
            uVar3 = UserState::GetWeaponBagIndex(iVar4,iVar9,0);
            *(undefined1 *)((int)piVar13 + 0x6d) = uVar3;
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
              iVar4 = GameMode::IsMultiPlayer(iVar4,0);
              if (iVar4 != 1) {
                return iVar4;
              }
              if (*(int *)(iVar9 + 0x24) != 0) {
                piVar7 = (int *)0x0;
                UnityEngine.Transform::get_position(&uStack_1e4,*(int *)(iVar9 + 0x24),0);
                piVar13 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                uStack_208 = uStack_1dc;
                iStack_204 = iStack_1e8;
                iStack_200 = iStack_1ec;
                puStack_1fc = puStack_1f0;
                uStack_1f8 = 0;
                PlayerFireRocketRequest::_ctor(piVar13,0x19,uStack_1e4,uStack_1e0);
                if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = GameApp::GetInstance(0,0);
                if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                  iVar4 = NetworkManager::SendRequest(iVar4,piVar13,0);
                  return iVar4;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iStack_254 = (int)((ulonglong)uVar14 >> 0x20);
  iVar4 = (int)uVar14;
  uStack_20c = 0xa31f5;
  piVar8 = (int *)0x141c870;
  piStack_228 = piVar7;
  iStack_224 = iVar9;
  iStack_220 = unaff_r11;
  piStack_21c = piVar13;
  puStack_218 = puVar10;
  ppiStack_210 = &piStack_1a4;
  if (cRam0141c870 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127d3fc;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar5;
    uVar5 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar5;
    uVar5 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar5;
    cRam0141c870 = '\x01';
  }
  iStack_258 = extraout_r2_00;
  piVar13 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
  piVar7 = (int *)0x0;
  if ((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar13;
  }
  puVar10 = extraout_r3_00;
  if (*(int *)(iVar4 + 0x24) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_234,*(int *)(iVar4 + 0x24),0);
    iStack_270 = 0;
    puStack_25c = extraout_r3_00;
    UnityEngine.Quaternion::LookRotation(&iStack_244,0,iStack_254,iStack_258);
    uStack_274 = uStack_22c;
    iStack_270 = iStack_244;
    iStack_26c = iStack_240;
    puStack_268 = puStack_23c;
    uStack_264 = uStack_238;
    uStack_260 = 0;
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar7,uStack_234,uStack_230);
    puVar10 = puStack_23c;
    if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) && (piVar8 != (int *)0x0))
    {
      puVar10 = (undefined *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar8,*(undefined4 *)PTR_DAT_0127d250);
      piVar8 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                (piVar8,*(undefined4 *)PTR_DAT_0127d244);
      if (puVar10 != (undefined *)0x0) {
        *(int *)(puVar10 + 0x18) = iStack_254;
        puVar2 = PTR_DAT_0127cbe4;
        *(int *)(puVar10 + 0x1c) = iStack_258;
        *(undefined **)(puVar10 + 0x20) = puStack_25c;
        *(undefined4 *)(puVar10 + 0x14) = 0x41000000;
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar12 = Lobby::GetInstance(0,0);
        unaff_r11 = iStack_258;
        if ((iVar12 != 0) && (iVar12 = Lobby::GetChannelID(iVar12,0), piVar8 != (int *)0x0)) {
          piVar8[0x1c] = iVar12;
          bVar1 = *(byte *)(iVar4 + 0x120);
          *(byte *)((int)piVar8 + 0x6e) = bVar1;
          *(char *)(iVar4 + 0x120) = (char)((bVar1 + 1) % 100);
          iVar12 = get_poisonZoneDamage(iVar4);
          piVar8[0x1e] = iVar12;
          piVar8[0x1f] = *(int *)(iVar4 + 0x10c);
          piVar8[0x18] = *(int *)(iVar4 + 0x118);
          piVar8[0x13] = *(int *)(iVar4 + 0x114);
          piVar8[0xe] = iStack_254;
          piVar8[0xf] = iStack_258;
          piVar8[0x10] = (int)puStack_25c;
          piVar8[0x14] = *(int *)(iVar4 + 0x104);
          piVar8[0x12] = *(int *)(iVar4 + 0x60);
          piVar8[0x11] = *(int *)(iVar4 + 0x58);
          piVar8[0x19] = 0x41000000;
          uVar14 = FPToFixed(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar4 + 0x80)),0,0,3,0x20);
          piVar8[0x1a] = (int)uVar14;
          TrackingGrenadeShotScript::set_GunType((int)uVar14,piVar8,0x18,0);
          puVar10 = PTR_DAT_0127cb14;
          uVar14 = *(undefined8 *)(iVar4 + 0x44);
          piVar8[0xb] = *(int *)(iVar4 + 0x4c);
          *(undefined8 *)(piVar8 + 9) = uVar14;
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if ((iVar12 != 0) && (iVar12 = GameApp::GetUserState(iVar12,0), iVar12 != 0)) {
            uVar3 = UserState::GetWeaponBagIndex(iVar12,iVar4,0);
            *(undefined1 *)((int)piVar8 + 0x6d) = uVar3;
            iVar12 = GameApp::GetInstance(0,0);
            if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
              iVar12 = GameMode::IsMultiPlayer(iVar12,0);
              if (iVar12 != 1) {
                return iVar12;
              }
              if (*(int *)(iVar4 + 0x24) != 0) {
                piVar7 = (int *)0x0;
                UnityEngine.Transform::get_position(&uStack_250,*(int *)(iVar4 + 0x24),0);
                piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                uStack_274 = uStack_248;
                iStack_270 = iStack_254;
                iStack_26c = iStack_258;
                puStack_268 = puStack_25c;
                uStack_264 = 0;
                PlayerFireRocketRequest::_ctor(piVar8,0x19,uStack_250,uStack_24c);
                if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar12 = GameApp::GetInstance(0,0);
                if ((iVar12 != 0) && (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 != 0)) {
                  iVar4 = NetworkManager::SendRequest(iVar12,piVar8,0);
                  return iVar4;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar12 = (int)uVar14;
  uStack_278 = 0xa354f;
  piStack_294 = piVar7;
  iStack_290 = iVar4;
  iStack_28c = unaff_r11;
  piStack_288 = piVar8;
  puStack_284 = puVar10;
  pppiStack_27c = &ppiStack_210;
  if (cRam0141c86c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127d3e8;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar6;
    uVar6 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar6;
    cRam0141c86c = '\x01';
  }
  piVar13 = (int *)UnityEngine.Resources::Load(0,uVar6,0);
  piVar7 = (int *)0x0;
  if ((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar13;
  }
  if (*(int *)(iVar12 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_2a0,*(int *)(iVar12 + 0x24),0);
    UnityEngine.Quaternion::LookRotation(auStack_2b0,0,uVar5,extraout_r2_01);
    piVar13 = (int *)UnityEngine.Object::Instantiate(0,piVar7,uStack_2a0,uStack_29c);
    if (((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) &&
       (piVar13 != (int *)0x0)) {
      iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar13,*(undefined4 *)PTR_DAT_0127d250);
      iVar11 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         (piVar13,*(undefined4 *)PTR_DAT_0127d23c);
      uVar6 = 0;
      iVar4 = iVar11;
      if (iVar9 != 0) {
        iVar4 = 0x41000000;
        *(undefined4 *)(iVar9 + 0x14) = 0x41000000;
        *(undefined4 *)(iVar9 + 0x18) = uVar5;
        *(int **)(iVar9 + 0x1c) = extraout_r2_01;
        *(undefined4 *)(iVar9 + 0x20) = extraout_r3_01;
        uStack_2a4 = extraout_r3_01;
        piVar7 = extraout_r2_01;
        uVar6 = uVar5;
      }
      if (iVar9 != 0 && iVar11 != 0) {
        *(undefined4 *)(iVar11 + 0x38) = uVar6;
        *(int **)(iVar11 + 0x3c) = piVar7;
        *(undefined4 *)(iVar11 + 0x40) = uStack_2a4;
        *(undefined4 *)(iVar11 + 0x4c) = *(undefined4 *)(iVar12 + 0x104);
        *(undefined4 *)(iVar11 + 0x48) = *(undefined4 *)(iVar12 + 0x60);
        *(undefined4 *)(iVar11 + 0x44) = *(undefined4 *)(iVar12 + 0x58);
        *(int *)(iVar11 + 0x5c) = iVar4;
        puVar10 = PTR_DAT_0127cb14;
        uVar14 = FPToFixed(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar12 + 0x80)),0,0,3,0x20);
        *(int *)(iVar11 + 0x60) = (int)uVar14;
        *(undefined4 *)(iVar11 + 0x34) = 0x18;
        uVar14 = *(undefined8 *)(iVar12 + 0x44);
        *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)(iVar12 + 0x4c);
        *(undefined8 *)(iVar11 + 0x24) = uVar14;
        iVar4 = *(int *)puVar10;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
          uVar3 = UserState::GetWeaponBagIndex(iVar4,iVar12,0);
          *(undefined1 *)(iVar11 + 0x65) = uVar3;
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
            iVar4 = GameMode::IsMultiPlayer(iVar4,0);
            if (iVar4 != 1) {
              return iVar4;
            }
            if (*(int *)(iVar12 + 0x24) != 0) {
              UnityEngine.Transform::get_position(&uStack_2bc,*(int *)(iVar12 + 0x24),0);
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor(uVar5,0x18,uStack_2bc,uStack_2b8);
              iVar4 = *(int *)puVar10;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                iVar4 = NetworkManager::SendRequest(iVar4,uVar5,0);
                return iVar4;
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 0x34) = (int)((ulonglong)uVar14 >> 0x20);
  return (int)uVar14;
}



// float AdvancedGrenadeLauncher__GetDamageAfterBoothByArmor (AdvancedGrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x9e934

int AdvancedGrenadeLauncher::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  undefined4 extraout_r1;
  int iVar12;
  int extraout_r2;
  int extraout_r2_00;
  int *extraout_r2_01;
  undefined *extraout_r3;
  undefined *extraout_r3_00;
  undefined4 extraout_r3_01;
  int *piVar13;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_29c [12];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  int *piStack_280;
  int iStack_27c;
  int iStack_278;
  int *piStack_274;
  undefined *puStack_270;
  int ***pppiStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  int iStack_258;
  undefined *puStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined *puStack_248;
  int iStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  int iStack_230;
  int iStack_22c;
  undefined *puStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  int iStack_210;
  int iStack_20c;
  int *piStack_208;
  undefined *puStack_204;
  int **ppiStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  undefined *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined *puStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  undefined *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  int iStack_198;
  int iStack_194;
  int *piStack_190;
  undefined4 uStack_18c;
  int *piStack_188;
  int *piStack_184;
  int iStack_180;
  int aiStack_17c [2];
  int *piStack_174;
  int iStack_170;
  int iStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  int iStack_138;
  int iStack_134;
  undefined4 *puStack_130;
  undefined8 uStack_12c;
  int iStack_124;
  undefined8 uStack_120;
  int iStack_118;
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
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined4 auStack_ac [2];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  
  uVar4 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 != 0) {
    uVar5 = PlayerSkill::GetSkill(param_2,0x10,0);
    uVar14 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar14,2,0x20);
    return (int)uVar14;
  }
  piVar6 = (int *)func_0x00e899f0();
  if (cRam0141c868 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar4;
    uVar4 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar4;
    cRam0141c868 = '\x01';
  }
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_74 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_54 = 0;
  uStack_70 = 0;
  iStack_40 = 0;
  uStack_8c = 0;
  uStack_98 = 0;
  iStack_44 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  uStack_80 = 0;
  uStack_6c = uStack_7c;
  uStack_68 = uStack_78;
  piStack_64 = piStack_74;
  uStack_60 = uStack_7c;
  uStack_5c = uStack_78;
  piStack_58 = piStack_74;
  uStack_50 = uStack_7c;
  uStack_4c = uStack_78;
  piStack_48 = piStack_74;
  iVar7 = UnityEngine.Time::get_time(0,0);
  piVar6[3] = iVar7;
  Weapon::SetLastAttackTimeShared(piVar6,0);
  piVar8 = (int *)AudioManager::GetInstance(0,0);
  piVar13 = (int *)0x0;
  if ((piVar6[0x10] != 0) && (iVar7 = Player::GetTransform(piVar6[0x10],0), iVar7 != 0)) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_a4,iVar7,0);
    if (piVar8 != (int *)0x0) {
      piStack_174 = piStack_9c;
      iStack_170 = 0;
      AudioManager::PlaySoundAt(piVar8,*(undefined4 *)PTR_DAT_0127d424,uStack_a4,uStack_a0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      piVar13 = piStack_9c;
      if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
        piVar13 = (int *)0x0;
        UserState::UseEnegy(iVar7,piVar6[0x29],0);
        PlayGunAnimation(piVar6,*(undefined4 *)PTR_DAT_0127d528,8);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_54 = 0;
        }
        else {
          func_0x00e0c254(&uStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (piVar6[8] != 0) {
          piVar8 = (int *)piVar6[6];
          piVar13 = (int *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_ac,piVar6[8],0);
          uVar4 = UnityEngine.Screen::get_height(0,0);
          if (piVar6[8] != 0) {
            ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_b4,piVar6[8],0);
            uVar14 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uStack_bc = 0;
            uStack_c0 = 0;
            uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_b0),2,0x20);
            piStack_b8 = (int *)0x0;
            piStack_174 = (int *)0x0;
            UnityEngine.Vector3::_ctor(&uStack_c0,auStack_ac[0],(int)uVar14,0x42480000);
            if (piVar8 != (int *)0x0) {
              unaff_r11 = 0;
              piStack_174 = piStack_b8;
              iStack_170 = 0;
              UnityEngine.Camera::ScreenToWorldPoint(&piStack_cc,piVar8,uStack_c0,uStack_bc);
              if (piVar6[7] != 0) {
                UnityEngine.Transform::get_position(&iStack_d8,piVar6[7],0);
                piStack_174 = piStack_c4;
                iStack_170 = iStack_d8;
                iStack_16c = iStack_d4;
                puStack_168 = puStack_d0;
                uStack_164 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_e4,0,piStack_cc,uStack_c8);
                uStack_84 = uStack_dc;
                uStack_8c = uStack_e4;
                UnityEngine.Vector3::get_normalized(&uStack_f0,&uStack_8c,0);
                piVar13 = piStack_c4;
                piVar8 = piStack_cc;
                piStack_154 = piVar6;
                if (piVar6[7] != 0) {
                  UnityEngine.Transform::get_position(&uStack_fc,piVar6[7],0);
                  piStack_174 = (int *)uStack_e8;
                  iStack_170 = 0x3fe66666;
                  iStack_16c = 0;
                  UnityEngine.Vector3::op_Multiply(&uStack_108,0,uStack_f0,uStack_ec);
                  piStack_174 = (int *)uStack_f4;
                  iStack_170 = uStack_108;
                  iStack_16c = uStack_104;
                  puStack_168 = (undefined4 *)uStack_100;
                  uStack_164 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_114,0,uStack_fc,uStack_f8);
                  piStack_174 = (int *)uStack_f0;
                  iStack_170 = uStack_ec;
                  iStack_16c = uStack_e8;
                  puStack_168 = (undefined4 *)0x0;
                  UnityEngine.Ray::_ctor(&uStack_54,uStack_114,uStack_110,uStack_10c);
                  unaff_r10 = iStack_40;
                  unaff_r11 = iStack_44;
                  piVar6 = piStack_48;
                  uVar5 = uStack_50;
                  uVar4 = uStack_54;
                  puVar10 = PTR_DAT_0127cc1c;
                  iVar7 = *(int *)PTR_DAT_0127cc1c;
                  uStack_158 = uStack_4c;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c(iVar7,0,uStack_50);
                    iVar7 = *(int *)puVar10;
                  }
                  iVar7 = *(int *)(iVar7 + 0x50);
                  uStack_164 = 0x447a0000;
                  puStack_168 = &uStack_80;
                  piVar13 = (int *)(1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar7 + 4) & 0x1f));
                  iStack_16c = unaff_r10;
                  piStack_174 = piVar6;
                  iStack_170 = unaff_r11;
                  uStack_15c = 0;
                  uStack_160 = 1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                               (uint)piVar13 | 1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar7 + 0x40) & 0x1f);
                  iVar7 = UnityEngine.Physics::Raycast(0,uVar4,uVar5,uStack_158);
                  piVar8 = piStack_154;
                  if (iVar7 == 1) {
                    UnityEngine.RaycastHit::get_point(&uStack_120,&uStack_80,0);
                    piVar8 = piStack_154;
                  }
                  else {
                    if (piStack_154[7] == 0) goto LAB_000a2e06;
                    piStack_174 = (int *)0x447a0000;
                    iStack_170 = 0;
                    UnityEngine.Transform::TransformPoint(&uStack_12c,piStack_154[7],0,0);
                    iStack_118 = iStack_124;
                    uStack_120 = uStack_12c;
                  }
                  piVar8[0x13] = iStack_118;
                  *(undefined8 *)(piVar8 + 0x11) = uStack_120;
                  if (piVar8[9] != 0) {
                    unaff_r10 = piVar8[0x11];
                    iVar7 = piVar8[0x12];
                    piVar13 = (int *)piVar8[0x13];
                    UnityEngine.Transform::get_position(&iStack_138,piVar8[9],0);
                    iStack_170 = iStack_138;
                    iStack_16c = iStack_134;
                    puStack_168 = puStack_130;
                    uStack_164 = 0;
                    piStack_174 = piVar13;
                    UnityEngine.Vector3::op_Subtraction(&uStack_144,0,unaff_r10,iVar7);
                    uStack_90 = uStack_13c;
                    uStack_98 = uStack_144;
                    UnityEngine.Vector3::get_normalized(&piStack_150,&uStack_98,0);
                    piVar6 = (int *)0x0;
                    if (piVar8[0x44] != 0) {
                      uVar14 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_14c),
                                              CONCAT44(extraout_s1_00,uRam000a2e0c),2);
                      uVar4 = (undefined4)uVar14;
                      iVar7 = Timer::Ready(piVar8[0x44],0);
                      if (iVar7 != 1) {
                        iVar7 = UnityEngine.Random::Range(0,0,100,0);
                        if (iVar7 < 0x1e) {
                          iVar7 = CreateTrackingGrenade(piVar8,piStack_150,uVar4,piStack_148);
                        }
                        else {
                          iVar7 = CreateNormalGrenade(piVar8,piStack_150,uVar4,piStack_148);
                        }
                        return iVar7;
                      }
                      piVar13 = piStack_150;
                      piVar6 = piStack_148;
                      if (piVar8[0x44] != 0) {
                        Timer::Do(piVar8[0x44],0);
                        iVar7 = CreateTrackingPoisonGrenade(piVar8,piStack_150,uVar4,piStack_148);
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
LAB_000a2e06:
  func_0x00e899f0();
  iVar7 = *piVar13;
  iVar12 = piVar13[1];
  aiStack_17c[0] = piVar13[4];
  piStack_188 = piVar13 + 5;
  iStack_180 = piVar13[3] + -0x4c;
  aiStack_17c[1] = 0xa2e0b;
  piStack_184 = piVar8;
  if ((*(int *)(iVar7 + 0x28) != 0) &&
     (iVar9 = UnityEngine.GameObject::get_animation(*(int *)(iVar7 + 0x28),0,iVar12,piVar13[2]),
     iVar9 != 0)) {
    iVar9 = UnityEngine.Animation::IsPlaying(iVar9,extraout_r1,0);
    if (iVar9 != 0) {
      return iVar9;
    }
    if (((*(int *)(iVar7 + 0x28) != 0) &&
        (iVar9 = UnityEngine.GameObject::get_animation(*(int *)(iVar7 + 0x28),0), iVar9 != 0)) &&
       (iVar9 = UnityEngine.Animation::get_Item(iVar9,extraout_r1,0), iVar9 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar9,iVar12,0);
      if (((*(int *)(iVar7 + 0x28) != 0) &&
          (iVar9 = UnityEngine.GameObject::get_animation(*(int *)(iVar7 + 0x28),0), iVar9 != 0)) &&
         (iVar9 = UnityEngine.Animation::get_Item(iVar9,extraout_r1,0), iVar9 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar9,0x3f800000,0);
        if ((*(int *)(iVar7 + 0x28) != 0) &&
           (iVar9 = UnityEngine.GameObject::get_animation(*(int *)(iVar7 + 0x28),0), iVar9 != 0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,extraout_r1,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar7 = (*pcRam01423df4)(iVar9,extraout_r1,0);
          return iVar7;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iStack_1d4 = (int)((ulonglong)uVar14 >> 0x20);
  iVar9 = (int)uVar14;
  uStack_18c = 0xa2e95;
  piVar13 = (int *)0x141c874;
  piStack_1a8 = piVar6;
  iStack_1a4 = unaff_r10;
  iStack_1a0 = unaff_r11;
  uStack_19c = extraout_r1;
  iStack_198 = iVar7;
  iStack_194 = iVar12;
  piStack_190 = aiStack_17c;
  if (cRam0141c874 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3fc;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar4;
    uVar4 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar4;
    uVar4 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar4;
    cRam0141c874 = '\x01';
  }
  iStack_1d8 = extraout_r2;
  piVar8 = (int *)UnityEngine.Resources::Load(0,uVar4,0);
  piVar6 = (int *)0x0;
  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar8;
  }
  puVar10 = extraout_r3;
  if (*(int *)(iVar9 + 0x24) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_1b4,*(int *)(iVar9 + 0x24),0);
    iStack_1f0 = 0;
    puStack_1dc = extraout_r3;
    UnityEngine.Quaternion::LookRotation(&iStack_1c4,0,iStack_1d4,iStack_1d8);
    uStack_1f4 = uStack_1ac;
    iStack_1f0 = iStack_1c4;
    iStack_1ec = iStack_1c0;
    puStack_1e8 = puStack_1bc;
    uStack_1e4 = uStack_1b8;
    uStack_1e0 = 0;
    piVar13 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStack_1b4,uStack_1b0);
    puVar10 = puStack_1bc;
    if (((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) &&
       (piVar13 != (int *)0x0)) {
      puVar10 = (undefined *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar13,*(undefined4 *)PTR_DAT_0127d250);
      piVar13 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                 (piVar13,*(undefined4 *)PTR_DAT_0127d244);
      if (puVar10 != (undefined *)0x0) {
        *(int *)(puVar10 + 0x18) = iStack_1d4;
        puVar2 = PTR_DAT_0127cbe4;
        *(int *)(puVar10 + 0x1c) = iStack_1d8;
        *(undefined **)(puVar10 + 0x20) = puStack_1dc;
        *(undefined4 *)(puVar10 + 0x14) = 0x41000000;
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar7 = Lobby::GetInstance(0,0);
        unaff_r11 = iStack_1d8;
        if ((iVar7 != 0) && (iVar7 = Lobby::GetChannelID(iVar7,0), piVar13 != (int *)0x0)) {
          piVar13[0x1c] = iVar7;
          bVar1 = *(byte *)(iVar9 + 0x120);
          *(byte *)((int)piVar13 + 0x6e) = bVar1;
          *(char *)(iVar9 + 0x120) = (char)((bVar1 + 1) % 100);
          *(undefined1 *)(piVar13 + 0x1d) = 1;
          iVar7 = get_poisonZoneDamage(iVar9);
          piVar13[0x1e] = iVar7;
          piVar13[0x1f] = *(int *)(iVar9 + 0x10c);
          piVar13[0x18] = *(int *)(iVar9 + 0x118);
          piVar13[0x13] = *(int *)(iVar9 + 0x114);
          piVar13[0xe] = iStack_1d4;
          piVar13[0xf] = iStack_1d8;
          piVar13[0x10] = (int)puStack_1dc;
          piVar13[0x14] = *(int *)(iVar9 + 0x104);
          piVar13[0x12] = *(int *)(iVar9 + 0x60);
          piVar13[0x11] = *(int *)(iVar9 + 0x58);
          piVar13[0x19] = 0x41000000;
          uVar14 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar9 + 0x80)),0,0,3,0x20);
          piVar13[0x1a] = (int)uVar14;
          TrackingGrenadeShotScript::set_GunType((int)uVar14,piVar13,0x18,0);
          puVar10 = PTR_DAT_0127cb14;
          uVar14 = *(undefined8 *)(iVar9 + 0x44);
          piVar13[0xb] = *(int *)(iVar9 + 0x4c);
          *(undefined8 *)(piVar13 + 9) = uVar14;
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
            uVar3 = UserState::GetWeaponBagIndex(iVar7,iVar9,0);
            *(undefined1 *)((int)piVar13 + 0x6d) = uVar3;
            iVar7 = GameApp::GetInstance(0,0);
            if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
              iVar7 = GameMode::IsMultiPlayer(iVar7,0);
              if (iVar7 != 1) {
                return iVar7;
              }
              if (*(int *)(iVar9 + 0x24) != 0) {
                piVar6 = (int *)0x0;
                UnityEngine.Transform::get_position(&uStack_1d0,*(int *)(iVar9 + 0x24),0);
                piVar13 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                uStack_1f4 = uStack_1c8;
                iStack_1f0 = iStack_1d4;
                iStack_1ec = iStack_1d8;
                puStack_1e8 = puStack_1dc;
                uStack_1e4 = 0;
                PlayerFireRocketRequest::_ctor(piVar13,0x19,uStack_1d0,uStack_1cc);
                if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar7 = GameApp::GetInstance(0,0);
                if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                  iVar7 = NetworkManager::SendRequest(iVar7,piVar13,0);
                  return iVar7;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iStack_240 = (int)((ulonglong)uVar14 >> 0x20);
  iVar7 = (int)uVar14;
  uStack_1f8 = 0xa31f5;
  piVar8 = (int *)0x141c870;
  piStack_214 = piVar6;
  iStack_210 = iVar9;
  iStack_20c = unaff_r11;
  piStack_208 = piVar13;
  puStack_204 = puVar10;
  ppiStack_1fc = &piStack_190;
  if (cRam0141c870 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3fc;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar4;
    uVar4 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar4;
    uVar4 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar4;
    cRam0141c870 = '\x01';
  }
  iStack_244 = extraout_r2_00;
  piVar13 = (int *)UnityEngine.Resources::Load(0,uVar4,0);
  piVar6 = (int *)0x0;
  if ((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar13;
  }
  puVar10 = extraout_r3_00;
  if (*(int *)(iVar7 + 0x24) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_220,*(int *)(iVar7 + 0x24),0);
    iStack_25c = 0;
    puStack_248 = extraout_r3_00;
    UnityEngine.Quaternion::LookRotation(&iStack_230,0,iStack_240,iStack_244);
    uStack_260 = uStack_218;
    iStack_25c = iStack_230;
    iStack_258 = iStack_22c;
    puStack_254 = puStack_228;
    uStack_250 = uStack_224;
    uStack_24c = 0;
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStack_220,uStack_21c);
    puVar10 = puStack_228;
    if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) && (piVar8 != (int *)0x0))
    {
      puVar10 = (undefined *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar8,*(undefined4 *)PTR_DAT_0127d250);
      piVar8 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                (piVar8,*(undefined4 *)PTR_DAT_0127d244);
      if (puVar10 != (undefined *)0x0) {
        *(int *)(puVar10 + 0x18) = iStack_240;
        puVar2 = PTR_DAT_0127cbe4;
        *(int *)(puVar10 + 0x1c) = iStack_244;
        *(undefined **)(puVar10 + 0x20) = puStack_248;
        *(undefined4 *)(puVar10 + 0x14) = 0x41000000;
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar12 = Lobby::GetInstance(0,0);
        unaff_r11 = iStack_244;
        if ((iVar12 != 0) && (iVar12 = Lobby::GetChannelID(iVar12,0), piVar8 != (int *)0x0)) {
          piVar8[0x1c] = iVar12;
          bVar1 = *(byte *)(iVar7 + 0x120);
          *(byte *)((int)piVar8 + 0x6e) = bVar1;
          *(char *)(iVar7 + 0x120) = (char)((bVar1 + 1) % 100);
          iVar12 = get_poisonZoneDamage(iVar7);
          piVar8[0x1e] = iVar12;
          piVar8[0x1f] = *(int *)(iVar7 + 0x10c);
          piVar8[0x18] = *(int *)(iVar7 + 0x118);
          piVar8[0x13] = *(int *)(iVar7 + 0x114);
          piVar8[0xe] = iStack_240;
          piVar8[0xf] = iStack_244;
          piVar8[0x10] = (int)puStack_248;
          piVar8[0x14] = *(int *)(iVar7 + 0x104);
          piVar8[0x12] = *(int *)(iVar7 + 0x60);
          piVar8[0x11] = *(int *)(iVar7 + 0x58);
          piVar8[0x19] = 0x41000000;
          uVar14 = FPToFixed(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar7 + 0x80)),0,0,3,0x20);
          piVar8[0x1a] = (int)uVar14;
          TrackingGrenadeShotScript::set_GunType((int)uVar14,piVar8,0x18,0);
          puVar10 = PTR_DAT_0127cb14;
          uVar14 = *(undefined8 *)(iVar7 + 0x44);
          piVar8[0xb] = *(int *)(iVar7 + 0x4c);
          *(undefined8 *)(piVar8 + 9) = uVar14;
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if ((iVar12 != 0) && (iVar12 = GameApp::GetUserState(iVar12,0), iVar12 != 0)) {
            uVar3 = UserState::GetWeaponBagIndex(iVar12,iVar7,0);
            *(undefined1 *)((int)piVar8 + 0x6d) = uVar3;
            iVar12 = GameApp::GetInstance(0,0);
            if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
              iVar12 = GameMode::IsMultiPlayer(iVar12,0);
              if (iVar12 != 1) {
                return iVar12;
              }
              if (*(int *)(iVar7 + 0x24) != 0) {
                piVar6 = (int *)0x0;
                UnityEngine.Transform::get_position(&uStack_23c,*(int *)(iVar7 + 0x24),0);
                piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                uStack_260 = uStack_234;
                iStack_25c = iStack_240;
                iStack_258 = iStack_244;
                puStack_254 = puStack_248;
                uStack_250 = 0;
                PlayerFireRocketRequest::_ctor(piVar8,0x19,uStack_23c,uStack_238);
                if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar12 = GameApp::GetInstance(0,0);
                if ((iVar12 != 0) && (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 != 0)) {
                  iVar7 = NetworkManager::SendRequest(iVar12,piVar8,0);
                  return iVar7;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar12 = (int)uVar14;
  uStack_264 = 0xa354f;
  piStack_280 = piVar6;
  iStack_27c = iVar7;
  iStack_278 = unaff_r11;
  piStack_274 = piVar8;
  puStack_270 = puVar10;
  pppiStack_268 = &ppiStack_1fc;
  if (cRam0141c86c == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127d3e8;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar5;
    uVar5 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar5;
    uVar5 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar5;
    cRam0141c86c = '\x01';
  }
  piVar13 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
  piVar6 = (int *)0x0;
  if ((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar13;
  }
  if (*(int *)(iVar12 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_28c,*(int *)(iVar12 + 0x24),0);
    UnityEngine.Quaternion::LookRotation(auStack_29c,0,uVar4,extraout_r2_01);
    piVar13 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStack_28c,uStack_288);
    if (((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) &&
       (piVar13 != (int *)0x0)) {
      iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar13,*(undefined4 *)PTR_DAT_0127d250);
      iVar11 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         (piVar13,*(undefined4 *)PTR_DAT_0127d23c);
      uVar5 = 0;
      iVar7 = iVar11;
      if (iVar9 != 0) {
        iVar7 = 0x41000000;
        *(undefined4 *)(iVar9 + 0x14) = 0x41000000;
        *(undefined4 *)(iVar9 + 0x18) = uVar4;
        *(int **)(iVar9 + 0x1c) = extraout_r2_01;
        *(undefined4 *)(iVar9 + 0x20) = extraout_r3_01;
        uStack_290 = extraout_r3_01;
        piVar6 = extraout_r2_01;
        uVar5 = uVar4;
      }
      if (iVar9 != 0 && iVar11 != 0) {
        *(undefined4 *)(iVar11 + 0x38) = uVar5;
        *(int **)(iVar11 + 0x3c) = piVar6;
        *(undefined4 *)(iVar11 + 0x40) = uStack_290;
        *(undefined4 *)(iVar11 + 0x4c) = *(undefined4 *)(iVar12 + 0x104);
        *(undefined4 *)(iVar11 + 0x48) = *(undefined4 *)(iVar12 + 0x60);
        *(undefined4 *)(iVar11 + 0x44) = *(undefined4 *)(iVar12 + 0x58);
        *(int *)(iVar11 + 0x5c) = iVar7;
        puVar10 = PTR_DAT_0127cb14;
        uVar14 = FPToFixed(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar12 + 0x80)),0,0,3,0x20);
        *(int *)(iVar11 + 0x60) = (int)uVar14;
        *(undefined4 *)(iVar11 + 0x34) = 0x18;
        uVar14 = *(undefined8 *)(iVar12 + 0x44);
        *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)(iVar12 + 0x4c);
        *(undefined8 *)(iVar11 + 0x24) = uVar14;
        iVar7 = *(int *)puVar10;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
          uVar3 = UserState::GetWeaponBagIndex(iVar7,iVar12,0);
          *(undefined1 *)(iVar11 + 0x65) = uVar3;
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
            iVar7 = GameMode::IsMultiPlayer(iVar7,0);
            if (iVar7 != 1) {
              return iVar7;
            }
            if (*(int *)(iVar12 + 0x24) != 0) {
              UnityEngine.Transform::get_position(&uStack_2a8,*(int *)(iVar12 + 0x24),0);
              uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor(uVar4,0x18,uStack_2a8,uStack_2a4);
              iVar7 = *(int *)puVar10;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                iVar7 = NetworkManager::SendRequest(iVar7,uVar4,0);
                return iVar7;
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 0x34) = (int)((ulonglong)uVar14 >> 0x20);
  return (int)uVar14;
}



// void AdvancedGrenadeLauncher__Attack (AdvancedGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x9e974

void AdvancedGrenadeLauncher::Attack(int *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 uVar11;
  int iVar12;
  int extraout_r2;
  int extraout_r2_00;
  int *extraout_r2_01;
  undefined *extraout_r3;
  undefined *extraout_r3_00;
  undefined4 extraout_r3_01;
  int *unaff_r4;
  int *piVar13;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined1 auStack_288 [12];
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  int *piStack_26c;
  int iStack_268;
  int iStack_264;
  int *piStack_260;
  undefined *puStack_25c;
  int ***pppiStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  int iStack_248;
  int iStack_244;
  undefined *puStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined *puStack_234;
  int iStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int iStack_21c;
  int iStack_218;
  undefined *puStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int *piStack_200;
  int iStack_1fc;
  int iStack_1f8;
  int *piStack_1f4;
  undefined *puStack_1f0;
  int **ppiStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  undefined *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined *puStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  undefined *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  int iStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  int iStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  int *piStack_170;
  int iStack_16c;
  int aiStack_168 [2];
  int *piStack_160;
  int iStack_15c;
  int iStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int *piStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int iStack_124;
  int iStack_120;
  undefined4 *puStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  undefined8 uStack_10c;
  int iStack_104;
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
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 *puStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  undefined4 auStack_98 [2];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (cRam0141c868 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar4;
    uVar4 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar4;
    cRam0141c868 = '\x01';
  }
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_60 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_5c = 0;
  iStack_2c = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  iStack_30 = 0;
  uStack_70 = 0;
  uStack_7c = 0;
  uStack_6c = 0;
  uStack_58 = uStack_68;
  uStack_54 = uStack_64;
  piStack_50 = piStack_60;
  uStack_4c = uStack_68;
  uStack_48 = uStack_64;
  piStack_44 = piStack_60;
  uStack_3c = uStack_68;
  uStack_38 = uStack_64;
  piStack_34 = piStack_60;
  iVar5 = UnityEngine.Time::get_time(0,0);
  param_1[3] = iVar5;
  Weapon::SetLastAttackTimeShared(param_1,0);
  piVar6 = (int *)AudioManager::GetInstance(0,0);
  if ((param_1[0x10] != 0) && (iVar5 = Player::GetTransform(param_1[0x10],0), iVar5 != 0)) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_90,iVar5,0);
    if (piVar6 != (int *)0x0) {
      piStack_160 = piStack_88;
      iStack_15c = 0;
      AudioManager::PlaySoundAt(piVar6,*(undefined4 *)PTR_DAT_0127d424,uStack_90,uStack_8c);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      unaff_r4 = piStack_88;
      if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
        unaff_r4 = (int *)0x0;
        UserState::UseEnegy(iVar5,param_1[0x29],0);
        PlayGunAnimation(param_1,*(undefined4 *)PTR_DAT_0127d528,8);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_40 = 0;
        }
        else {
          func_0x00e0c254(&uStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (param_1[8] != 0) {
          piVar6 = (int *)param_1[6];
          unaff_r4 = (int *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_98,param_1[8],0);
          uVar4 = UnityEngine.Screen::get_height(0,0);
          if (param_1[8] != 0) {
            ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_a0,param_1[8],0);
            uVar14 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uStack_a8 = 0;
            uStack_ac = 0;
            uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_9c),2,0x20);
            piStack_a4 = (int *)0x0;
            piStack_160 = (int *)0x0;
            UnityEngine.Vector3::_ctor(&uStack_ac,auStack_98[0],(int)uVar14,0x42480000);
            if (piVar6 != (int *)0x0) {
              unaff_r11 = 0;
              piStack_160 = piStack_a4;
              iStack_15c = 0;
              UnityEngine.Camera::ScreenToWorldPoint(&piStack_b8,piVar6,uStack_ac,uStack_a8);
              if (param_1[7] != 0) {
                UnityEngine.Transform::get_position(&iStack_c4,param_1[7],0);
                piStack_160 = piStack_b0;
                iStack_15c = iStack_c4;
                iStack_158 = iStack_c0;
                puStack_154 = puStack_bc;
                uStack_150 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_d0,0,piStack_b8,uStack_b4);
                uStack_70 = uStack_c8;
                uStack_78 = uStack_d0;
                UnityEngine.Vector3::get_normalized(&uStack_dc,&uStack_78,0);
                unaff_r4 = piStack_b0;
                piVar6 = piStack_b8;
                piStack_140 = param_1;
                if (param_1[7] != 0) {
                  UnityEngine.Transform::get_position(&uStack_e8,param_1[7],0);
                  piStack_160 = (int *)uStack_d4;
                  iStack_15c = 0x3fe66666;
                  iStack_158 = 0;
                  UnityEngine.Vector3::op_Multiply(&uStack_f4,0,uStack_dc,uStack_d8);
                  piStack_160 = (int *)uStack_e0;
                  iStack_15c = uStack_f4;
                  iStack_158 = uStack_f0;
                  puStack_154 = (undefined4 *)uStack_ec;
                  uStack_150 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_100,0,uStack_e8,uStack_e4);
                  piStack_160 = (int *)uStack_dc;
                  iStack_15c = uStack_d8;
                  iStack_158 = uStack_d4;
                  puStack_154 = (undefined4 *)0x0;
                  UnityEngine.Ray::_ctor(&uStack_40,uStack_100,uStack_fc,uStack_f8);
                  unaff_r10 = iStack_2c;
                  unaff_r11 = iStack_30;
                  param_1 = piStack_34;
                  uVar11 = uStack_3c;
                  uVar4 = uStack_40;
                  puVar9 = PTR_DAT_0127cc1c;
                  iVar5 = *(int *)PTR_DAT_0127cc1c;
                  uStack_144 = uStack_38;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c(iVar5,0,uStack_3c);
                    iVar5 = *(int *)puVar9;
                  }
                  iVar5 = *(int *)(iVar5 + 0x50);
                  uStack_150 = 0x447a0000;
                  puStack_154 = &uStack_6c;
                  unaff_r4 = (int *)(1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                                    1 << (*(uint *)(iVar5 + 4) & 0x1f));
                  iStack_158 = unaff_r10;
                  piStack_160 = param_1;
                  iStack_15c = unaff_r11;
                  uStack_148 = 0;
                  uStack_14c = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                               (uint)unaff_r4 | 1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar5 + 0x40) & 0x1f);
                  iVar5 = UnityEngine.Physics::Raycast(0,uVar4,uVar11,uStack_144);
                  piVar6 = piStack_140;
                  if (iVar5 == 1) {
                    UnityEngine.RaycastHit::get_point(&uStack_10c,&uStack_6c,0);
                    piVar6 = piStack_140;
                  }
                  else {
                    if (piStack_140[7] == 0) goto LAB_000a2e06;
                    piStack_160 = (int *)0x447a0000;
                    iStack_15c = 0;
                    UnityEngine.Transform::TransformPoint(&uStack_118,piStack_140[7],0,0);
                    iStack_104 = iStack_110;
                    uStack_10c = uStack_118;
                  }
                  piVar6[0x13] = iStack_104;
                  *(undefined8 *)(piVar6 + 0x11) = uStack_10c;
                  if (piVar6[9] != 0) {
                    unaff_r10 = piVar6[0x11];
                    param_1 = (int *)0x0;
                    iVar5 = piVar6[0x12];
                    unaff_r4 = (int *)piVar6[0x13];
                    UnityEngine.Transform::get_position(&iStack_124,piVar6[9],0);
                    iStack_15c = iStack_124;
                    iStack_158 = iStack_120;
                    puStack_154 = puStack_11c;
                    uStack_150 = 0;
                    piStack_160 = unaff_r4;
                    UnityEngine.Vector3::op_Subtraction(&uStack_130,0,unaff_r10,iVar5);
                    uStack_7c = uStack_128;
                    uStack_84 = uStack_130;
                    UnityEngine.Vector3::get_normalized(&piStack_13c,&uStack_84,0);
                    if (piVar6[0x44] != 0) {
                      uVar14 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_138),
                                              CONCAT44(extraout_s1_00,uRam000a2e0c),2);
                      uVar4 = (undefined4)uVar14;
                      iVar5 = Timer::Ready(piVar6[0x44],0);
                      if (iVar5 != 1) {
                        iVar5 = UnityEngine.Random::Range(0,0,100,0);
                        if (iVar5 < 0x1e) {
                          CreateTrackingGrenade(piVar6,piStack_13c,uVar4,piStack_134);
                        }
                        else {
                          CreateNormalGrenade(piVar6,piStack_13c,uVar4,piStack_134);
                        }
                        return;
                      }
                      unaff_r4 = piStack_13c;
                      param_1 = piStack_134;
                      if (piVar6[0x44] != 0) {
                        Timer::Do(piVar6[0x44],0);
                        CreateTrackingPoisonGrenade(piVar6,piStack_13c,uVar4,piStack_134);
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
LAB_000a2e06:
  func_0x00e899f0();
  iVar5 = *unaff_r4;
  iVar12 = unaff_r4[1];
  aiStack_168[0] = unaff_r4[4];
  piStack_174 = unaff_r4 + 5;
  iStack_16c = unaff_r4[3] + -0x4c;
  aiStack_168[1] = 0xa2e0b;
  piStack_170 = piVar6;
  if ((*(int *)(iVar5 + 0x28) != 0) &&
     (iVar7 = UnityEngine.GameObject::get_animation(*(int *)(iVar5 + 0x28),0,iVar12,unaff_r4[2]),
     iVar7 != 0)) {
    iVar7 = UnityEngine.Animation::IsPlaying(iVar7,extraout_r1,0);
    if (iVar7 != 0) {
      return;
    }
    if (((*(int *)(iVar5 + 0x28) != 0) &&
        (iVar7 = UnityEngine.GameObject::get_animation(*(int *)(iVar5 + 0x28),0), iVar7 != 0)) &&
       (iVar7 = UnityEngine.Animation::get_Item(iVar7,extraout_r1,0), iVar7 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar7,iVar12,0);
      if (((*(int *)(iVar5 + 0x28) != 0) &&
          (iVar7 = UnityEngine.GameObject::get_animation(*(int *)(iVar5 + 0x28),0), iVar7 != 0)) &&
         (iVar7 = UnityEngine.Animation::get_Item(iVar7,extraout_r1,0), iVar7 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar7,0x3f800000,0);
        if ((*(int *)(iVar5 + 0x28) != 0) &&
           (iVar7 = UnityEngine.GameObject::get_animation(*(int *)(iVar5 + 0x28),0), iVar7 != 0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,extraout_r1,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(iVar7,extraout_r1,0);
          return;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iStack_1c0 = (int)((ulonglong)uVar14 >> 0x20);
  iVar7 = (int)uVar14;
  uStack_178 = 0xa2e95;
  piVar6 = (int *)0x141c874;
  piStack_194 = param_1;
  iStack_190 = unaff_r10;
  iStack_18c = unaff_r11;
  uStack_188 = extraout_r1;
  iStack_184 = iVar5;
  iStack_180 = iVar12;
  piStack_17c = aiStack_168;
  if (cRam0141c874 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3fc;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar4;
    uVar4 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar4;
    uVar4 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar4;
    cRam0141c874 = '\x01';
  }
  iStack_1c4 = extraout_r2;
  piVar8 = (int *)UnityEngine.Resources::Load(0,uVar4,0);
  piVar13 = (int *)0x0;
  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
    piVar13 = piVar8;
  }
  puVar9 = extraout_r3;
  if (*(int *)(iVar7 + 0x24) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_1a0,*(int *)(iVar7 + 0x24),0);
    iStack_1dc = 0;
    puStack_1c8 = extraout_r3;
    UnityEngine.Quaternion::LookRotation(&iStack_1b0,0,iStack_1c0,iStack_1c4);
    uStack_1e0 = uStack_198;
    iStack_1dc = iStack_1b0;
    iStack_1d8 = iStack_1ac;
    puStack_1d4 = puStack_1a8;
    uStack_1d0 = uStack_1a4;
    uStack_1cc = 0;
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar13,uStack_1a0,uStack_19c);
    puVar9 = puStack_1a8;
    if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) && (piVar6 != (int *)0x0))
    {
      puVar9 = (undefined *)
               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (piVar6,*(undefined4 *)PTR_DAT_0127d250);
      piVar6 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                (piVar6,*(undefined4 *)PTR_DAT_0127d244);
      if (puVar9 != (undefined *)0x0) {
        *(int *)(puVar9 + 0x18) = iStack_1c0;
        puVar2 = PTR_DAT_0127cbe4;
        *(int *)(puVar9 + 0x1c) = iStack_1c4;
        *(undefined **)(puVar9 + 0x20) = puStack_1c8;
        *(undefined4 *)(puVar9 + 0x14) = 0x41000000;
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = Lobby::GetInstance(0,0);
        unaff_r11 = iStack_1c4;
        if ((iVar5 != 0) && (iVar5 = Lobby::GetChannelID(iVar5,0), piVar6 != (int *)0x0)) {
          piVar6[0x1c] = iVar5;
          bVar1 = *(byte *)(iVar7 + 0x120);
          *(byte *)((int)piVar6 + 0x6e) = bVar1;
          *(char *)(iVar7 + 0x120) = (char)((bVar1 + 1) % 100);
          *(undefined1 *)(piVar6 + 0x1d) = 1;
          iVar5 = get_poisonZoneDamage(iVar7);
          piVar6[0x1e] = iVar5;
          piVar6[0x1f] = *(int *)(iVar7 + 0x10c);
          piVar6[0x18] = *(int *)(iVar7 + 0x118);
          piVar6[0x13] = *(int *)(iVar7 + 0x114);
          piVar6[0xe] = iStack_1c0;
          piVar6[0xf] = iStack_1c4;
          piVar6[0x10] = (int)puStack_1c8;
          piVar6[0x14] = *(int *)(iVar7 + 0x104);
          piVar6[0x12] = *(int *)(iVar7 + 0x60);
          piVar6[0x11] = *(int *)(iVar7 + 0x58);
          piVar6[0x19] = 0x41000000;
          uVar14 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar7 + 0x80)),0,0,3,0x20);
          piVar6[0x1a] = (int)uVar14;
          TrackingGrenadeShotScript::set_GunType((int)uVar14,piVar6,0x18,0);
          puVar9 = PTR_DAT_0127cb14;
          uVar14 = *(undefined8 *)(iVar7 + 0x44);
          piVar6[0xb] = *(int *)(iVar7 + 0x4c);
          *(undefined8 *)(piVar6 + 9) = uVar14;
          if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
            uVar3 = UserState::GetWeaponBagIndex(iVar5,iVar7,0);
            *(undefined1 *)((int)piVar6 + 0x6d) = uVar3;
            iVar5 = GameApp::GetInstance(0,0);
            if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
              iVar5 = GameMode::IsMultiPlayer(iVar5,0);
              if (iVar5 != 1) {
                return;
              }
              if (*(int *)(iVar7 + 0x24) != 0) {
                piVar13 = (int *)0x0;
                UnityEngine.Transform::get_position(&uStack_1bc,*(int *)(iVar7 + 0x24),0);
                piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                uStack_1e0 = uStack_1b4;
                iStack_1dc = iStack_1c0;
                iStack_1d8 = iStack_1c4;
                puStack_1d4 = puStack_1c8;
                uStack_1d0 = 0;
                PlayerFireRocketRequest::_ctor(piVar6,0x19,uStack_1bc,uStack_1b8);
                if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = GameApp::GetInstance(0,0);
                if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
                  NetworkManager::SendRequest(iVar5,piVar6,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iStack_22c = (int)((ulonglong)uVar14 >> 0x20);
  iVar5 = (int)uVar14;
  uStack_1e4 = 0xa31f5;
  piVar8 = (int *)0x141c870;
  piStack_200 = piVar13;
  iStack_1fc = iVar7;
  iStack_1f8 = unaff_r11;
  piStack_1f4 = piVar6;
  puStack_1f0 = puVar9;
  ppiStack_1e8 = &piStack_17c;
  if (cRam0141c870 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3fc;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar4;
    uVar4 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar4;
    uVar4 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar4;
    cRam0141c870 = '\x01';
  }
  iStack_230 = extraout_r2_00;
  piVar13 = (int *)UnityEngine.Resources::Load(0,uVar4,0);
  piVar6 = (int *)0x0;
  if ((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar13;
  }
  puVar9 = extraout_r3_00;
  if (*(int *)(iVar5 + 0x24) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_20c,*(int *)(iVar5 + 0x24),0);
    iStack_248 = 0;
    puStack_234 = extraout_r3_00;
    UnityEngine.Quaternion::LookRotation(&iStack_21c,0,iStack_22c,iStack_230);
    uStack_24c = uStack_204;
    iStack_248 = iStack_21c;
    iStack_244 = iStack_218;
    puStack_240 = puStack_214;
    uStack_23c = uStack_210;
    uStack_238 = 0;
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStack_20c,uStack_208);
    puVar9 = puStack_214;
    if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) && (piVar8 != (int *)0x0))
    {
      puVar9 = (undefined *)
               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (piVar8,*(undefined4 *)PTR_DAT_0127d250);
      piVar8 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                (piVar8,*(undefined4 *)PTR_DAT_0127d244);
      if (puVar9 != (undefined *)0x0) {
        *(int *)(puVar9 + 0x18) = iStack_22c;
        puVar2 = PTR_DAT_0127cbe4;
        *(int *)(puVar9 + 0x1c) = iStack_230;
        *(undefined **)(puVar9 + 0x20) = puStack_234;
        *(undefined4 *)(puVar9 + 0x14) = 0x41000000;
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar12 = Lobby::GetInstance(0,0);
        unaff_r11 = iStack_230;
        if ((iVar12 != 0) && (iVar12 = Lobby::GetChannelID(iVar12,0), piVar8 != (int *)0x0)) {
          piVar8[0x1c] = iVar12;
          bVar1 = *(byte *)(iVar5 + 0x120);
          *(byte *)((int)piVar8 + 0x6e) = bVar1;
          *(char *)(iVar5 + 0x120) = (char)((bVar1 + 1) % 100);
          iVar12 = get_poisonZoneDamage(iVar5);
          piVar8[0x1e] = iVar12;
          piVar8[0x1f] = *(int *)(iVar5 + 0x10c);
          piVar8[0x18] = *(int *)(iVar5 + 0x118);
          piVar8[0x13] = *(int *)(iVar5 + 0x114);
          piVar8[0xe] = iStack_22c;
          piVar8[0xf] = iStack_230;
          piVar8[0x10] = (int)puStack_234;
          piVar8[0x14] = *(int *)(iVar5 + 0x104);
          piVar8[0x12] = *(int *)(iVar5 + 0x60);
          piVar8[0x11] = *(int *)(iVar5 + 0x58);
          piVar8[0x19] = 0x41000000;
          uVar14 = FPToFixed(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar5 + 0x80)),0,0,3,0x20);
          piVar8[0x1a] = (int)uVar14;
          TrackingGrenadeShotScript::set_GunType((int)uVar14,piVar8,0x18,0);
          puVar9 = PTR_DAT_0127cb14;
          uVar14 = *(undefined8 *)(iVar5 + 0x44);
          piVar8[0xb] = *(int *)(iVar5 + 0x4c);
          *(undefined8 *)(piVar8 + 9) = uVar14;
          if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if ((iVar12 != 0) && (iVar12 = GameApp::GetUserState(iVar12,0), iVar12 != 0)) {
            uVar3 = UserState::GetWeaponBagIndex(iVar12,iVar5,0);
            *(undefined1 *)((int)piVar8 + 0x6d) = uVar3;
            iVar12 = GameApp::GetInstance(0,0);
            if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
              iVar12 = GameMode::IsMultiPlayer(iVar12,0);
              if (iVar12 != 1) {
                return;
              }
              if (*(int *)(iVar5 + 0x24) != 0) {
                piVar6 = (int *)0x0;
                UnityEngine.Transform::get_position(&uStack_228,*(int *)(iVar5 + 0x24),0);
                piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                uStack_24c = uStack_220;
                iStack_248 = iStack_22c;
                iStack_244 = iStack_230;
                puStack_240 = puStack_234;
                uStack_23c = 0;
                PlayerFireRocketRequest::_ctor(piVar8,0x19,uStack_228,uStack_224);
                if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar12 = GameApp::GetInstance(0,0);
                if ((iVar12 != 0) && (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 != 0)) {
                  NetworkManager::SendRequest(iVar12,piVar8,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar12 = (int)uVar14;
  uStack_250 = 0xa354f;
  piStack_26c = piVar6;
  iStack_268 = iVar5;
  iStack_264 = unaff_r11;
  piStack_260 = piVar8;
  puStack_25c = puVar9;
  pppiStack_254 = &ppiStack_1e8;
  if (cRam0141c86c == '\x01') {
    uVar11 = *(undefined4 *)PTR_DAT_0127d3e8;
  }
  else {
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar11;
    uVar11 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar11;
    uVar11 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar11;
    uVar11 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar11;
    cRam0141c86c = '\x01';
  }
  piVar13 = (int *)UnityEngine.Resources::Load(0,uVar11,0);
  piVar6 = (int *)0x0;
  if ((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar13;
  }
  if (*(int *)(iVar12 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_278,*(int *)(iVar12 + 0x24),0);
    UnityEngine.Quaternion::LookRotation(auStack_288,0,uVar4,extraout_r2_01);
    piVar13 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStack_278,uStack_274);
    if (((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) &&
       (piVar13 != (int *)0x0)) {
      iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar13,*(undefined4 *)PTR_DAT_0127d250);
      iVar10 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         (piVar13,*(undefined4 *)PTR_DAT_0127d23c);
      uVar11 = 0;
      iVar5 = iVar10;
      if (iVar7 != 0) {
        iVar5 = 0x41000000;
        *(undefined4 *)(iVar7 + 0x14) = 0x41000000;
        *(undefined4 *)(iVar7 + 0x18) = uVar4;
        *(int **)(iVar7 + 0x1c) = extraout_r2_01;
        *(undefined4 *)(iVar7 + 0x20) = extraout_r3_01;
        uStack_27c = extraout_r3_01;
        piVar6 = extraout_r2_01;
        uVar11 = uVar4;
      }
      if (iVar7 != 0 && iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0x38) = uVar11;
        *(int **)(iVar10 + 0x3c) = piVar6;
        *(undefined4 *)(iVar10 + 0x40) = uStack_27c;
        *(undefined4 *)(iVar10 + 0x4c) = *(undefined4 *)(iVar12 + 0x104);
        *(undefined4 *)(iVar10 + 0x48) = *(undefined4 *)(iVar12 + 0x60);
        *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(iVar12 + 0x58);
        *(int *)(iVar10 + 0x5c) = iVar5;
        puVar9 = PTR_DAT_0127cb14;
        uVar14 = FPToFixed(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar12 + 0x80)),0,0,3,0x20);
        *(int *)(iVar10 + 0x60) = (int)uVar14;
        *(undefined4 *)(iVar10 + 0x34) = 0x18;
        uVar14 = *(undefined8 *)(iVar12 + 0x44);
        *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar12 + 0x4c);
        *(undefined8 *)(iVar10 + 0x24) = uVar14;
        iVar5 = *(int *)puVar9;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
          uVar3 = UserState::GetWeaponBagIndex(iVar5,iVar12,0);
          *(undefined1 *)(iVar10 + 0x65) = uVar3;
          iVar5 = GameApp::GetInstance(0,0);
          if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
            iVar5 = GameMode::IsMultiPlayer(iVar5,0);
            if (iVar5 != 1) {
              return;
            }
            if (*(int *)(iVar12 + 0x24) != 0) {
              UnityEngine.Transform::get_position(&uStack_294,*(int *)(iVar12 + 0x24),0);
              uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor(uVar4,0x18,uStack_294,uStack_290);
              iVar5 = *(int *)puVar9;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = GameApp::GetInstance(0,0);
              if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
                NetworkManager::SendRequest(iVar5,uVar4,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 0x34) = (int)((ulonglong)uVar14 >> 0x20);
  return;
}



// void AdvancedGrenadeLauncher__PlayGunAnimation (AdvancedGrenadeLauncher_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x9ee10

void AdvancedGrenadeLauncher::PlayGunAnimation(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined *puVar10;
  int iVar11;
  undefined4 uVar12;
  int extraout_r2;
  int extraout_r2_00;
  int *extraout_r2_01;
  undefined4 extraout_r3;
  undefined *extraout_r3_00;
  undefined4 extraout_r3_01;
  int *piVar13;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar14;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [12];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int *piStack_10c;
  int iStack_108;
  int iStack_104;
  int *piStack_100;
  undefined *puStack_fc;
  undefined1 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined *puStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_88 [44];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if ((*(int *)(param_1 + 0x28) != 0) &&
     (iVar4 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar4 != 0)) {
    iVar4 = UnityEngine.Animation::IsPlaying(iVar4,param_2,0);
    if (iVar4 != 0) {
      return;
    }
    if (((*(int *)(param_1 + 0x28) != 0) &&
        (iVar4 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar4 != 0)) &&
       (iVar4 = UnityEngine.Animation::get_Item(iVar4,param_2,0), iVar4 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar4,param_3,0);
      if (((*(int *)(param_1 + 0x28) != 0) &&
          (iVar4 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar4 != 0))
         && (iVar4 = UnityEngine.Animation::get_Item(iVar4,param_2,0), iVar4 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar4,0x3f800000,0);
        if ((*(int *)(param_1 + 0x28) != 0) &&
           (iVar4 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar4 != 0))
        {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,param_2,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(iVar4,param_2,0);
          return;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar4 = (int)uVar14;
  if (cRam0141c874 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127d3fc;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar12;
    uVar12 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar12;
    uVar12 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar12;
    uVar12 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar12;
    cRam0141c874 = '\x01';
  }
  piVar5 = (int *)UnityEngine.Resources::Load(0,uVar12,0);
  piVar13 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
    piVar13 = piVar5;
  }
  if (*(int *)(iVar4 + 0x24) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_40,*(int *)(iVar4 + 0x24),0);
    UnityEngine.Quaternion::LookRotation(auStack_50,0,uVar8,extraout_r2);
    piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar13,uStack_40,uStack_3c);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) && (piVar5 != (int *)0x0))
    {
      iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar5,*(undefined4 *)PTR_DAT_0127d250);
      iVar7 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                        (piVar5,*(undefined4 *)PTR_DAT_0127d244);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x18) = uVar8;
        puVar10 = PTR_DAT_0127cbe4;
        *(int *)(iVar6 + 0x1c) = extraout_r2;
        *(undefined4 *)(iVar6 + 0x20) = extraout_r3;
        *(undefined4 *)(iVar6 + 0x14) = 0x41000000;
        if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = Lobby::GetInstance(0,0);
        unaff_r11 = extraout_r2;
        if ((iVar6 != 0) && (uVar12 = Lobby::GetChannelID(iVar6,0), iVar7 != 0)) {
          *(undefined4 *)(iVar7 + 0x70) = uVar12;
          bVar1 = *(byte *)(iVar4 + 0x120);
          *(byte *)(iVar7 + 0x6e) = bVar1;
          *(char *)(iVar4 + 0x120) = (char)((bVar1 + 1) % 100);
          *(undefined1 *)(iVar7 + 0x74) = 1;
          uVar12 = get_poisonZoneDamage(iVar4);
          *(undefined4 *)(iVar7 + 0x78) = uVar12;
          *(undefined4 *)(iVar7 + 0x7c) = *(undefined4 *)(iVar4 + 0x10c);
          *(undefined4 *)(iVar7 + 0x60) = *(undefined4 *)(iVar4 + 0x118);
          *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(iVar4 + 0x114);
          *(undefined4 *)(iVar7 + 0x38) = uVar8;
          *(int *)(iVar7 + 0x3c) = extraout_r2;
          *(undefined4 *)(iVar7 + 0x40) = extraout_r3;
          *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(iVar4 + 0x104);
          *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(iVar4 + 0x60);
          *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(iVar4 + 0x58);
          *(undefined4 *)(iVar7 + 100) = 0x41000000;
          uVar14 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x80)),0,0,3,0x20);
          *(int *)(iVar7 + 0x68) = (int)uVar14;
          TrackingGrenadeShotScript::set_GunType((int)uVar14,iVar7,0x18,0);
          puVar10 = PTR_DAT_0127cb14;
          uVar14 = *(undefined8 *)(iVar4 + 0x44);
          *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar4 + 0x4c);
          *(undefined8 *)(iVar7 + 0x24) = uVar14;
          iVar6 = *(int *)puVar10;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if ((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) {
            uVar3 = UserState::GetWeaponBagIndex(iVar6,iVar4,0);
            *(undefined1 *)(iVar7 + 0x6d) = uVar3;
            iVar6 = GameApp::GetInstance(0,0);
            if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
              iVar6 = GameMode::IsMultiPlayer(iVar6,0);
              if (iVar6 != 1) {
                return;
              }
              if (*(int *)(iVar4 + 0x24) != 0) {
                piVar13 = (int *)0x0;
                UnityEngine.Transform::get_position(&uStack_5c,*(int *)(iVar4 + 0x24),0);
                uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                PlayerFireRocketRequest::_ctor(uVar8,0x19,uStack_5c,uStack_58);
                iVar6 = *(int *)puVar10;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = GameApp::GetInstance(0,0);
                if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                  NetworkManager::SendRequest(iVar6,uVar8,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iStack_cc = (int)((ulonglong)uVar14 >> 0x20);
  iVar6 = (int)uVar14;
  piVar5 = (int *)0x141c870;
  piStack_a0 = piVar13;
  iStack_9c = iVar4;
  iStack_98 = unaff_r11;
  if (cRam0141c870 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127d3fc;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar8;
    uVar8 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar8;
    uVar8 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar8;
    uVar8 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar8;
    cRam0141c870 = '\x01';
  }
  iStack_d0 = extraout_r2_00;
  piVar9 = (int *)UnityEngine.Resources::Load(0,uVar8,0);
  piVar13 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
    piVar13 = piVar9;
  }
  puVar10 = extraout_r3_00;
  if (*(int *)(iVar6 + 0x24) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_ac,*(int *)(iVar6 + 0x24),0);
    iStack_e8 = 0;
    puStack_d4 = extraout_r3_00;
    UnityEngine.Quaternion::LookRotation(&iStack_bc,0,iStack_cc,iStack_d0);
    uStack_ec = uStack_a4;
    iStack_e8 = iStack_bc;
    iStack_e4 = iStack_b8;
    puStack_e0 = puStack_b4;
    uStack_dc = uStack_b0;
    uStack_d8 = 0;
    piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar13,uStack_ac,uStack_a8);
    puVar10 = puStack_b4;
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) && (piVar5 != (int *)0x0))
    {
      puVar10 = (undefined *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar5,*(undefined4 *)PTR_DAT_0127d250);
      piVar5 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                (piVar5,*(undefined4 *)PTR_DAT_0127d244);
      if (puVar10 != (undefined *)0x0) {
        *(int *)(puVar10 + 0x18) = iStack_cc;
        puVar2 = PTR_DAT_0127cbe4;
        *(int *)(puVar10 + 0x1c) = iStack_d0;
        *(undefined **)(puVar10 + 0x20) = puStack_d4;
        *(undefined4 *)(puVar10 + 0x14) = 0x41000000;
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = Lobby::GetInstance(0,0);
        unaff_r11 = iStack_d0;
        if ((iVar4 != 0) && (iVar4 = Lobby::GetChannelID(iVar4,0), piVar5 != (int *)0x0)) {
          piVar5[0x1c] = iVar4;
          bVar1 = *(byte *)(iVar6 + 0x120);
          *(byte *)((int)piVar5 + 0x6e) = bVar1;
          *(char *)(iVar6 + 0x120) = (char)((bVar1 + 1) % 100);
          iVar4 = get_poisonZoneDamage(iVar6);
          piVar5[0x1e] = iVar4;
          piVar5[0x1f] = *(int *)(iVar6 + 0x10c);
          piVar5[0x18] = *(int *)(iVar6 + 0x118);
          piVar5[0x13] = *(int *)(iVar6 + 0x114);
          piVar5[0xe] = iStack_cc;
          piVar5[0xf] = iStack_d0;
          piVar5[0x10] = (int)puStack_d4;
          piVar5[0x14] = *(int *)(iVar6 + 0x104);
          piVar5[0x12] = *(int *)(iVar6 + 0x60);
          piVar5[0x11] = *(int *)(iVar6 + 0x58);
          piVar5[0x19] = 0x41000000;
          uVar14 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x80)),0,0,3,0x20);
          piVar5[0x1a] = (int)uVar14;
          TrackingGrenadeShotScript::set_GunType((int)uVar14,piVar5,0x18,0);
          puVar10 = PTR_DAT_0127cb14;
          uVar14 = *(undefined8 *)(iVar6 + 0x44);
          piVar5[0xb] = *(int *)(iVar6 + 0x4c);
          *(undefined8 *)(piVar5 + 9) = uVar14;
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
            uVar3 = UserState::GetWeaponBagIndex(iVar4,iVar6,0);
            *(undefined1 *)((int)piVar5 + 0x6d) = uVar3;
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
              iVar4 = GameMode::IsMultiPlayer(iVar4,0);
              if (iVar4 != 1) {
                return;
              }
              if (*(int *)(iVar6 + 0x24) != 0) {
                piVar13 = (int *)0x0;
                UnityEngine.Transform::get_position(&uStack_c8,*(int *)(iVar6 + 0x24),0);
                piVar5 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                uStack_ec = uStack_c0;
                iStack_e8 = iStack_cc;
                iStack_e4 = iStack_d0;
                puStack_e0 = puStack_d4;
                uStack_dc = 0;
                PlayerFireRocketRequest::_ctor(piVar5,0x19,uStack_c8,uStack_c4);
                if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = GameApp::GetInstance(0,0);
                if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                  NetworkManager::SendRequest(iVar4,piVar5,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar4 = (int)uVar14;
  uStack_f0 = 0xa354f;
  piStack_10c = piVar13;
  iStack_108 = iVar6;
  iStack_104 = unaff_r11;
  piStack_100 = piVar5;
  puStack_fc = puVar10;
  puStack_f4 = auStack_88;
  if (cRam0141c86c == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127d3e8;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar12;
    uVar12 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar12;
    uVar12 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar12;
    uVar12 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar12;
    cRam0141c86c = '\x01';
  }
  piVar5 = (int *)UnityEngine.Resources::Load(0,uVar12,0);
  piVar13 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
    piVar13 = piVar5;
  }
  if (*(int *)(iVar4 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_118,*(int *)(iVar4 + 0x24),0);
    UnityEngine.Quaternion::LookRotation(auStack_128,0,uVar8,extraout_r2_01);
    piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar13,uStack_118,uStack_114);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) && (piVar5 != (int *)0x0))
    {
      iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar5,*(undefined4 *)PTR_DAT_0127d250);
      iVar11 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         (piVar5,*(undefined4 *)PTR_DAT_0127d23c);
      uVar12 = 0;
      iVar6 = iVar11;
      if (iVar7 != 0) {
        iVar6 = 0x41000000;
        *(undefined4 *)(iVar7 + 0x14) = 0x41000000;
        *(undefined4 *)(iVar7 + 0x18) = uVar8;
        *(int **)(iVar7 + 0x1c) = extraout_r2_01;
        *(undefined4 *)(iVar7 + 0x20) = extraout_r3_01;
        uStack_11c = extraout_r3_01;
        piVar13 = extraout_r2_01;
        uVar12 = uVar8;
      }
      if (iVar7 != 0 && iVar11 != 0) {
        *(undefined4 *)(iVar11 + 0x38) = uVar12;
        *(int **)(iVar11 + 0x3c) = piVar13;
        *(undefined4 *)(iVar11 + 0x40) = uStack_11c;
        *(undefined4 *)(iVar11 + 0x4c) = *(undefined4 *)(iVar4 + 0x104);
        *(undefined4 *)(iVar11 + 0x48) = *(undefined4 *)(iVar4 + 0x60);
        *(undefined4 *)(iVar11 + 0x44) = *(undefined4 *)(iVar4 + 0x58);
        *(int *)(iVar11 + 0x5c) = iVar6;
        puVar10 = PTR_DAT_0127cb14;
        uVar14 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar4 + 0x80)),0,0,3,0x20);
        *(int *)(iVar11 + 0x60) = (int)uVar14;
        *(undefined4 *)(iVar11 + 0x34) = 0x18;
        uVar14 = *(undefined8 *)(iVar4 + 0x44);
        *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)(iVar4 + 0x4c);
        *(undefined8 *)(iVar11 + 0x24) = uVar14;
        iVar6 = *(int *)puVar10;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) {
          uVar3 = UserState::GetWeaponBagIndex(iVar6,iVar4,0);
          *(undefined1 *)(iVar11 + 0x65) = uVar3;
          iVar6 = GameApp::GetInstance(0,0);
          if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
            iVar6 = GameMode::IsMultiPlayer(iVar6,0);
            if (iVar6 != 1) {
              return;
            }
            if (*(int *)(iVar4 + 0x24) != 0) {
              UnityEngine.Transform::get_position(&uStack_134,*(int *)(iVar4 + 0x24),0);
              uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor(uVar8,0x18,uStack_134,uStack_130);
              iVar4 = *(int *)puVar10;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                NetworkManager::SendRequest(iVar4,uVar8,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 0x34) = (int)((ulonglong)uVar14 >> 0x20);
  return;
}



// void AdvancedGrenadeLauncher__CreateTrackingPoisonGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x9ee94

void AdvancedGrenadeLauncher::CreateTrackingPoisonGrenade
               (int param_1,int param_2,undefined *param_3,undefined *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined *extraout_r2;
  int *extraout_r2_00;
  undefined *extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar14;
  int *piVar15;
  undefined *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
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
  int *piStack_f8;
  int iStack_f4;
  undefined *puStack_f0;
  int *piStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined *puStack_d0;
  undefined *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *puStack_c0;
  undefined *puStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined *puStack_a4;
  undefined *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  int iStack_88;
  undefined *puStack_84;
  int *piStack_80;
  undefined *puStack_7c;
  undefined *puStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  int iStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  int iStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  
  piVar14 = (int *)0x141c874;
  iStack_4c = param_2;
  if (cRam0141c874 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127d3fc;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar12;
    uVar12 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar12;
    uVar12 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar12;
    uVar12 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar12;
    cRam0141c874 = '\x01';
  }
  puStack_50 = param_3;
  piVar6 = (int *)UnityEngine.Resources::Load(0,uVar12,0);
  piVar15 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar15 = piVar6;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    unaff_r11 = (undefined *)0x0;
    UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0x24),0);
    iStack_68 = 0;
    puStack_6c = param_4;
    puStack_54 = param_4;
    UnityEngine.Quaternion::LookRotation(&iStack_3c,0,iStack_4c,puStack_50);
    puStack_6c = puStack_24;
    iStack_68 = iStack_3c;
    puStack_64 = puStack_38;
    puStack_60 = puStack_34;
    uStack_5c = uStack_30;
    uStack_58 = 0;
    piVar14 = (int *)UnityEngine.Object::Instantiate(0,piVar15,uStack_2c,uStack_28);
    param_4 = puStack_34;
    param_3 = puStack_24;
    if (((piVar14 != (int *)0x0) && (param_3 = puStack_24, *piVar14 == *(int *)PTR_DAT_0127c750)) &&
       (param_3 = puStack_24, piVar14 != (int *)0x0)) {
      param_4 = (undefined *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar14,*(undefined4 *)PTR_DAT_0127d250);
      piVar14 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                 (piVar14,*(undefined4 *)PTR_DAT_0127d244);
      puVar4 = puStack_50;
      puVar8 = puStack_54;
      param_3 = puStack_24;
      if (param_4 != (undefined *)0x0) {
        *(int *)(param_4 + 0x18) = iStack_4c;
        puVar3 = PTR_DAT_0127cbe4;
        *(undefined **)(param_4 + 0x1c) = puStack_50;
        *(undefined **)(param_4 + 0x20) = puStack_54;
        *(undefined4 *)(param_4 + 0x14) = 0x41000000;
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar7 = Lobby::GetInstance(0,0);
        param_3 = puVar8;
        unaff_r11 = puVar4;
        if ((iVar7 != 0) && (iVar7 = Lobby::GetChannelID(iVar7,0), piVar14 != (int *)0x0)) {
          piVar14[0x1c] = iVar7;
          bVar1 = *(byte *)(param_1 + 0x120);
          *(byte *)((int)piVar14 + 0x6e) = bVar1;
          *(char *)(param_1 + 0x120) = (char)((bVar1 + 1) % 100);
          *(undefined1 *)(piVar14 + 0x1d) = 1;
          iVar7 = get_poisonZoneDamage(param_1);
          piVar14[0x1e] = iVar7;
          piVar14[0x1f] = *(int *)(param_1 + 0x10c);
          piVar14[0x18] = *(int *)(param_1 + 0x118);
          piVar14[0x13] = *(int *)(param_1 + 0x114);
          piVar14[0xe] = iStack_4c;
          piVar14[0xf] = (int)puVar4;
          piVar14[0x10] = (int)puVar8;
          piVar14[0x14] = *(int *)(param_1 + 0x104);
          piVar14[0x12] = *(int *)(param_1 + 0x60);
          piVar14[0x11] = *(int *)(param_1 + 0x58);
          piVar14[0x19] = 0x41000000;
          uVar16 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
          piVar14[0x1a] = (int)uVar16;
          TrackingGrenadeShotScript::set_GunType((int)uVar16,piVar14,0x18,0);
          param_4 = PTR_DAT_0127cb14;
          uVar16 = *(undefined8 *)(param_1 + 0x44);
          piVar14[0xb] = *(int *)(param_1 + 0x4c);
          *(undefined8 *)(piVar14 + 9) = uVar16;
          if (((*(byte *)(*(int *)param_4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)param_4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
            uVar5 = UserState::GetWeaponBagIndex(iVar7,param_1,0);
            *(undefined1 *)((int)piVar14 + 0x6d) = uVar5;
            iVar7 = GameApp::GetInstance(0,0);
            if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
              iVar7 = GameMode::IsMultiPlayer(iVar7,0);
              if (iVar7 != 1) {
                return;
              }
              if (*(int *)(param_1 + 0x24) != 0) {
                piVar15 = (int *)0x0;
                UnityEngine.Transform::get_position(&uStack_48,*(int *)(param_1 + 0x24),0);
                piVar14 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                puStack_6c = puStack_40;
                iStack_68 = iStack_4c;
                puStack_64 = puVar4;
                puStack_60 = puVar8;
                uStack_5c = 0;
                PlayerFireRocketRequest::_ctor(piVar14,0x19,uStack_48,uStack_44);
                if (((*(byte *)(*(int *)param_4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)param_4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar7 = GameApp::GetInstance(0,0);
                if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                  NetworkManager::SendRequest(iVar7,piVar14,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  iStack_b8 = (int)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  uStack_70 = 0xa31f5;
  piVar6 = (int *)0x141c870;
  piStack_8c = piVar15;
  iStack_88 = param_1;
  puStack_84 = unaff_r11;
  piStack_80 = piVar14;
  puStack_7c = param_4;
  puStack_78 = param_3;
  piStack_74 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c870 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127d3fc;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar12;
    uVar12 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar12;
    uVar12 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar12;
    uVar12 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar12;
    cRam0141c870 = '\x01';
  }
  puStack_bc = extraout_r2;
  piVar15 = (int *)UnityEngine.Resources::Load(0,uVar12,0);
  piVar14 = (int *)0x0;
  if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
    piVar14 = piVar15;
  }
  puVar8 = extraout_r3;
  if (*(int *)(iVar7 + 0x24) != 0) {
    unaff_r11 = (undefined *)0x0;
    UnityEngine.Transform::get_position(&uStack_98,*(int *)(iVar7 + 0x24),0);
    iStack_d4 = 0;
    puStack_c0 = extraout_r3;
    UnityEngine.Quaternion::LookRotation(&iStack_a8,0,iStack_b8,puStack_bc);
    uStack_d8 = uStack_90;
    iStack_d4 = iStack_a8;
    puStack_d0 = puStack_a4;
    puStack_cc = puStack_a0;
    uStack_c8 = uStack_9c;
    uStack_c4 = 0;
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar14,uStack_98,uStack_94);
    puVar8 = puStack_a0;
    if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) && (piVar6 != (int *)0x0))
    {
      puVar8 = (undefined *)
               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (piVar6,*(undefined4 *)PTR_DAT_0127d250);
      piVar6 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                (piVar6,*(undefined4 *)PTR_DAT_0127d244);
      if (puVar8 != (undefined *)0x0) {
        *(int *)(puVar8 + 0x18) = iStack_b8;
        puVar4 = PTR_DAT_0127cbe4;
        *(undefined **)(puVar8 + 0x1c) = puStack_bc;
        *(undefined **)(puVar8 + 0x20) = puStack_c0;
        *(undefined4 *)(puVar8 + 0x14) = 0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar9 = Lobby::GetInstance(0,0);
        unaff_r11 = puStack_bc;
        if ((iVar9 != 0) && (iVar9 = Lobby::GetChannelID(iVar9,0), piVar6 != (int *)0x0)) {
          piVar6[0x1c] = iVar9;
          bVar1 = *(byte *)(iVar7 + 0x120);
          *(byte *)((int)piVar6 + 0x6e) = bVar1;
          *(char *)(iVar7 + 0x120) = (char)((bVar1 + 1) % 100);
          iVar9 = get_poisonZoneDamage(iVar7);
          piVar6[0x1e] = iVar9;
          piVar6[0x1f] = *(int *)(iVar7 + 0x10c);
          piVar6[0x18] = *(int *)(iVar7 + 0x118);
          piVar6[0x13] = *(int *)(iVar7 + 0x114);
          piVar6[0xe] = iStack_b8;
          piVar6[0xf] = (int)puStack_bc;
          piVar6[0x10] = (int)puStack_c0;
          piVar6[0x14] = *(int *)(iVar7 + 0x104);
          piVar6[0x12] = *(int *)(iVar7 + 0x60);
          piVar6[0x11] = *(int *)(iVar7 + 0x58);
          piVar6[0x19] = 0x41000000;
          uVar16 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 0x80)),0,0,3,0x20);
          piVar6[0x1a] = (int)uVar16;
          TrackingGrenadeShotScript::set_GunType((int)uVar16,piVar6,0x18,0);
          puVar8 = PTR_DAT_0127cb14;
          uVar16 = *(undefined8 *)(iVar7 + 0x44);
          piVar6[0xb] = *(int *)(iVar7 + 0x4c);
          *(undefined8 *)(piVar6 + 9) = uVar16;
          if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
            uVar5 = UserState::GetWeaponBagIndex(iVar9,iVar7,0);
            *(undefined1 *)((int)piVar6 + 0x6d) = uVar5;
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
              iVar9 = GameMode::IsMultiPlayer(iVar9,0);
              if (iVar9 != 1) {
                return;
              }
              if (*(int *)(iVar7 + 0x24) != 0) {
                piVar14 = (int *)0x0;
                UnityEngine.Transform::get_position(&uStack_b4,*(int *)(iVar7 + 0x24),0);
                piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                uStack_d8 = uStack_ac;
                iStack_d4 = iStack_b8;
                puStack_d0 = puStack_bc;
                puStack_cc = puStack_c0;
                uStack_c8 = 0;
                PlayerFireRocketRequest::_ctor(piVar6,0x19,uStack_b4,uStack_b0);
                if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar9 = GameApp::GetInstance(0,0);
                if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
                  NetworkManager::SendRequest(iVar9,piVar6,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar9 = (int)uVar16;
  uStack_dc = 0xa354f;
  piStack_f8 = piVar14;
  iStack_f4 = iVar7;
  puStack_f0 = unaff_r11;
  piStack_ec = piVar6;
  puStack_e8 = puVar8;
  ppiStack_e0 = &piStack_74;
  if (cRam0141c86c == '\x01') {
    uVar13 = *(undefined4 *)PTR_DAT_0127d3e8;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar13;
    uVar13 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar13;
    uVar13 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar13;
    uVar13 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar13;
    cRam0141c86c = '\x01';
  }
  piVar15 = (int *)UnityEngine.Resources::Load(0,uVar13,0);
  piVar14 = (int *)0x0;
  if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
    piVar14 = piVar15;
  }
  if (*(int *)(iVar9 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_104,*(int *)(iVar9 + 0x24),0);
    UnityEngine.Quaternion::LookRotation(&uStack_114,0,uVar12,extraout_r2_00,extraout_r3_00,0);
    piVar15 = (int *)UnityEngine.Object::Instantiate
                               (0,piVar14,uStack_104,uStack_100,uStack_fc,uStack_114,uStack_110,
                                uStack_10c,uStack_108,0);
    if (((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) &&
       (piVar15 != (int *)0x0)) {
      iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (piVar15,*(undefined4 *)PTR_DAT_0127d250);
      iVar11 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         (piVar15,*(undefined4 *)PTR_DAT_0127d23c);
      uVar13 = uStack_108;
      uVar2 = 0;
      iVar7 = iVar11;
      if (iVar10 != 0) {
        iVar7 = 0x41000000;
        *(undefined4 *)(iVar10 + 0x14) = 0x41000000;
        *(undefined4 *)(iVar10 + 0x18) = uVar12;
        *(int **)(iVar10 + 0x1c) = extraout_r2_00;
        *(undefined4 *)(iVar10 + 0x20) = extraout_r3_00;
        uVar13 = extraout_r3_00;
        piVar14 = extraout_r2_00;
        uVar2 = uVar12;
      }
      if (iVar10 != 0 && iVar11 != 0) {
        *(undefined4 *)(iVar11 + 0x38) = uVar2;
        *(int **)(iVar11 + 0x3c) = piVar14;
        *(undefined4 *)(iVar11 + 0x40) = uVar13;
        *(undefined4 *)(iVar11 + 0x4c) = *(undefined4 *)(iVar9 + 0x104);
        *(undefined4 *)(iVar11 + 0x48) = *(undefined4 *)(iVar9 + 0x60);
        *(undefined4 *)(iVar11 + 0x44) = *(undefined4 *)(iVar9 + 0x58);
        *(int *)(iVar11 + 0x5c) = iVar7;
        puVar8 = PTR_DAT_0127cb14;
        uVar16 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar9 + 0x80)),0,0,3,0x20);
        *(int *)(iVar11 + 0x60) = (int)uVar16;
        *(undefined4 *)(iVar11 + 0x34) = 0x18;
        uVar16 = *(undefined8 *)(iVar9 + 0x44);
        *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)(iVar9 + 0x4c);
        *(undefined8 *)(iVar11 + 0x24) = uVar16;
        iVar7 = *(int *)puVar8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
          uVar5 = UserState::GetWeaponBagIndex(iVar7,iVar9,0);
          *(undefined1 *)(iVar11 + 0x65) = uVar5;
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
            iVar7 = GameMode::IsMultiPlayer(iVar7,0);
            if (iVar7 != 1) {
              return;
            }
            if (*(int *)(iVar9 + 0x24) != 0) {
              UnityEngine.Transform::get_position(&uStack_120,*(int *)(iVar9 + 0x24),0);
              uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor
                        (uVar12,0x18,uStack_120,uStack_11c,uStack_118,uVar2,piVar14,uVar13,0);
              iVar7 = *(int *)puVar8;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                NetworkManager::SendRequest(iVar7,uVar12,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  *(int *)((int)uVar16 + 0x34) = (int)((ulonglong)uVar16 >> 0x20);
  return;
}



// void AdvancedGrenadeLauncher__CreateTrackingGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x9f1f4

void AdvancedGrenadeLauncher::CreateTrackingGrenade
               (int param_1,int param_2,undefined *param_3,undefined *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *extraout_r2;
  undefined4 extraout_r3;
  int *piVar14;
  int *piVar15;
  undefined *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined4 extraout_s1_00;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  int iStack_88;
  undefined *puStack_84;
  int *piStack_80;
  undefined *puStack_7c;
  undefined *puStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  int iStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  int iStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar14 = (int *)0x141c870;
  iStack_4c = param_2;
  if (cRam0141c870 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127d3fc;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar12;
    uVar12 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar12;
    uVar12 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar12;
    uVar12 = func_0x00e8f1d0(0x46d);
    *(undefined4 *)PTR_DAT_0127d3fc = uVar12;
    cRam0141c870 = '\x01';
  }
  puStack_50 = param_3;
  piVar7 = (int *)UnityEngine.Resources::Load(0,uVar12,0);
  piVar15 = (int *)0x0;
  if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
    piVar15 = piVar7;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    unaff_r11 = (undefined *)0x0;
    UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0x24),0);
    iStack_68 = 0;
    puStack_6c = param_4;
    puStack_54 = param_4;
    UnityEngine.Quaternion::LookRotation(&iStack_3c,0,iStack_4c,puStack_50);
    puStack_6c = uStack_24;
    iStack_68 = iStack_3c;
    puStack_64 = puStack_38;
    puStack_60 = puStack_34;
    uStack_5c = uStack_30;
    uStack_58 = 0;
    piVar14 = (int *)UnityEngine.Object::Instantiate(0,piVar15,uStack_2c,uStack_28);
    param_4 = puStack_34;
    param_3 = uStack_24;
    if (((piVar14 != (int *)0x0) && (param_3 = uStack_24, *piVar14 == *(int *)PTR_DAT_0127c750)) &&
       (param_3 = uStack_24, piVar14 != (int *)0x0)) {
      param_4 = (undefined *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar14,*(undefined4 *)PTR_DAT_0127d250);
      piVar14 = (int *)UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                 (piVar14,*(undefined4 *)PTR_DAT_0127d244);
      puVar5 = puStack_50;
      puVar3 = puStack_54;
      param_3 = uStack_24;
      if (param_4 != (undefined *)0x0) {
        *(int *)(param_4 + 0x18) = iStack_4c;
        puVar4 = PTR_DAT_0127cbe4;
        *(undefined **)(param_4 + 0x1c) = puStack_50;
        *(undefined **)(param_4 + 0x20) = puStack_54;
        *(undefined4 *)(param_4 + 0x14) = 0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar8 = Lobby::GetInstance(0,0);
        param_3 = puVar3;
        unaff_r11 = puVar5;
        if ((iVar8 != 0) && (iVar8 = Lobby::GetChannelID(iVar8,0), piVar14 != (int *)0x0)) {
          piVar14[0x1c] = iVar8;
          bVar1 = *(byte *)(param_1 + 0x120);
          *(byte *)((int)piVar14 + 0x6e) = bVar1;
          *(char *)(param_1 + 0x120) = (char)((bVar1 + 1) % 100);
          iVar8 = get_poisonZoneDamage(param_1);
          piVar14[0x1e] = iVar8;
          piVar14[0x1f] = *(int *)(param_1 + 0x10c);
          piVar14[0x18] = *(int *)(param_1 + 0x118);
          piVar14[0x13] = *(int *)(param_1 + 0x114);
          piVar14[0xe] = iStack_4c;
          piVar14[0xf] = (int)puVar5;
          piVar14[0x10] = (int)puVar3;
          piVar14[0x14] = *(int *)(param_1 + 0x104);
          piVar14[0x12] = *(int *)(param_1 + 0x60);
          piVar14[0x11] = *(int *)(param_1 + 0x58);
          piVar14[0x19] = 0x41000000;
          uVar16 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
          piVar14[0x1a] = (int)uVar16;
          TrackingGrenadeShotScript::set_GunType((int)uVar16,piVar14,0x18,0);
          param_4 = PTR_DAT_0127cb14;
          uVar16 = *(undefined8 *)(param_1 + 0x44);
          piVar14[0xb] = *(int *)(param_1 + 0x4c);
          *(undefined8 *)(piVar14 + 9) = uVar16;
          if (((*(byte *)(*(int *)param_4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)param_4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
            uVar6 = UserState::GetWeaponBagIndex(iVar8,param_1,0);
            *(undefined1 *)((int)piVar14 + 0x6d) = uVar6;
            iVar8 = GameApp::GetInstance(0,0);
            if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
              iVar8 = GameMode::IsMultiPlayer(iVar8,0);
              if (iVar8 != 1) {
                return;
              }
              if (*(int *)(param_1 + 0x24) != 0) {
                piVar15 = (int *)0x0;
                UnityEngine.Transform::get_position(&uStack_48,*(int *)(param_1 + 0x24),0);
                piVar14 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                puStack_6c = puStack_40;
                iStack_68 = iStack_4c;
                puStack_64 = puVar5;
                puStack_60 = puVar3;
                uStack_5c = 0;
                PlayerFireRocketRequest::_ctor(piVar14,0x19,uStack_48,uStack_44);
                if (((*(byte *)(*(int *)param_4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)param_4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar8 = GameApp::GetInstance(0,0);
                if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                  NetworkManager::SendRequest(iVar8,piVar14,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar8 = (int)uVar16;
  uStack_70 = 0xa354f;
  piStack_8c = piVar15;
  iStack_88 = param_1;
  puStack_84 = unaff_r11;
  piStack_80 = piVar14;
  puStack_7c = param_4;
  puStack_78 = param_3;
  iStack_74 = (int)register0x00000054 + -8;
  if (cRam0141c86c == '\x01') {
    uVar13 = *(undefined4 *)PTR_DAT_0127d3e8;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar13;
    uVar13 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar13;
    uVar13 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar13;
    uVar13 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar13;
    cRam0141c86c = '\x01';
  }
  piVar15 = (int *)UnityEngine.Resources::Load(0,uVar13,0);
  piVar14 = (int *)0x0;
  if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
    piVar14 = piVar15;
  }
  if (*(int *)(iVar8 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_98,*(int *)(iVar8 + 0x24),0);
    UnityEngine.Quaternion::LookRotation(&uStack_a8,0,uVar12,extraout_r2,extraout_r3,0);
    piVar15 = (int *)UnityEngine.Object::Instantiate
                               (0,piVar14,uStack_98,uStack_94,uStack_90,uStack_a8,uStack_a4,
                                uStack_a0,uStack_9c,0);
    if (((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) &&
       (piVar15 != (int *)0x0)) {
      iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar15,*(undefined4 *)PTR_DAT_0127d250);
      iVar10 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         (piVar15,*(undefined4 *)PTR_DAT_0127d23c);
      uVar13 = uStack_9c;
      uVar2 = 0;
      iVar11 = iVar10;
      if (iVar9 != 0) {
        iVar11 = 0x41000000;
        *(undefined4 *)(iVar9 + 0x14) = 0x41000000;
        *(undefined4 *)(iVar9 + 0x18) = uVar12;
        *(int **)(iVar9 + 0x1c) = extraout_r2;
        *(undefined4 *)(iVar9 + 0x20) = extraout_r3;
        uVar13 = extraout_r3;
        piVar14 = extraout_r2;
        uVar2 = uVar12;
      }
      if (iVar9 != 0 && iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0x38) = uVar2;
        *(int **)(iVar10 + 0x3c) = piVar14;
        *(undefined4 *)(iVar10 + 0x40) = uVar13;
        *(undefined4 *)(iVar10 + 0x4c) = *(undefined4 *)(iVar8 + 0x104);
        *(undefined4 *)(iVar10 + 0x48) = *(undefined4 *)(iVar8 + 0x60);
        *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(iVar8 + 0x58);
        *(int *)(iVar10 + 0x5c) = iVar11;
        puVar3 = PTR_DAT_0127cb14;
        uVar16 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x80)),0,0,3,0x20);
        *(int *)(iVar10 + 0x60) = (int)uVar16;
        *(undefined4 *)(iVar10 + 0x34) = 0x18;
        uVar16 = *(undefined8 *)(iVar8 + 0x44);
        *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar8 + 0x4c);
        *(undefined8 *)(iVar10 + 0x24) = uVar16;
        iVar11 = *(int *)puVar3;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(0,0);
        if ((iVar11 != 0) && (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 != 0)) {
          uVar6 = UserState::GetWeaponBagIndex(iVar11,iVar8,0);
          *(undefined1 *)(iVar10 + 0x65) = uVar6;
          iVar11 = GameApp::GetInstance(0,0);
          if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
            iVar11 = GameMode::IsMultiPlayer(iVar11,0);
            if (iVar11 != 1) {
              return;
            }
            if (*(int *)(iVar8 + 0x24) != 0) {
              UnityEngine.Transform::get_position(&uStack_b4,*(int *)(iVar8 + 0x24),0);
              uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor
                        (uVar12,0x18,uStack_b4,uStack_b0,uStack_ac,uVar2,piVar14,uVar13,0);
              iVar8 = *(int *)puVar3;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                NetworkManager::SendRequest(iVar8,uVar12,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  *(int *)((int)uVar16 + 0x34) = (int)((ulonglong)uVar16 >> 0x20);
  return;
}



// void AdvancedGrenadeLauncher__CreateNormalGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x9f550

void AdvancedGrenadeLauncher::CreateNormalGrenade
               (int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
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
  
  if (cRam0141c86c == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127d3e8;
  }
  else {
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar9;
    uVar9 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar9;
    uVar9 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar9;
    uVar9 = func_0x00e8f1d0(0x467);
    *(undefined4 *)PTR_DAT_0127d3e8 = uVar9;
    cRam0141c86c = '\x01';
  }
  piVar4 = (int *)UnityEngine.Resources::Load(0,uVar9,0);
  piVar10 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar10 = piVar4;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0x24),0);
    UnityEngine.Quaternion::LookRotation(&uStack_3c,0,param_2,param_3,param_4,0);
    piVar4 = (int *)UnityEngine.Object::Instantiate
                              (0,piVar10,uStack_2c,uStack_28,uStack_24,uStack_3c,uStack_38,uStack_34
                               ,uStack_30,0);
    if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) && (piVar4 != (int *)0x0))
    {
      iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar4,*(undefined4 *)PTR_DAT_0127d250);
      iVar6 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                        (piVar4,*(undefined4 *)PTR_DAT_0127d23c);
      uVar9 = uStack_30;
      uVar1 = 0;
      iVar7 = iVar6;
      if (iVar5 != 0) {
        iVar7 = 0x41000000;
        *(undefined4 *)(iVar5 + 0x14) = 0x41000000;
        *(undefined4 *)(iVar5 + 0x18) = param_2;
        *(int **)(iVar5 + 0x1c) = param_3;
        *(undefined4 *)(iVar5 + 0x20) = param_4;
        uVar9 = param_4;
        piVar10 = param_3;
        uVar1 = param_2;
      }
      if (iVar5 != 0 && iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x38) = uVar1;
        *(int **)(iVar6 + 0x3c) = piVar10;
        *(undefined4 *)(iVar6 + 0x40) = uVar9;
        *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(param_1 + 0x104);
        *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(param_1 + 0x60);
        *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(param_1 + 0x58);
        *(int *)(iVar6 + 0x5c) = iVar7;
        puVar2 = PTR_DAT_0127cb14;
        uVar11 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
        *(int *)(iVar6 + 0x60) = (int)uVar11;
        *(undefined4 *)(iVar6 + 0x34) = 0x18;
        uVar11 = *(undefined8 *)(param_1 + 0x44);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(param_1 + 0x4c);
        *(undefined8 *)(iVar6 + 0x24) = uVar11;
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
          uVar3 = UserState::GetWeaponBagIndex(iVar7,param_1,0);
          *(undefined1 *)(iVar6 + 0x65) = uVar3;
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
            iVar7 = GameMode::IsMultiPlayer(iVar7,0);
            if (iVar7 != 1) {
              return;
            }
            if (*(int *)(param_1 + 0x24) != 0) {
              UnityEngine.Transform::get_position(&uStack_48,*(int *)(param_1 + 0x24),0);
              uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor
                        (uVar8,0x18,uStack_48,uStack_44,uStack_40,uVar1,piVar10,uVar9,0);
              iVar7 = *(int *)puVar2;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                NetworkManager::SendRequest(iVar7,uVar8,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 0x34) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}



// void AdvancedGrenadeLauncher__Loop (AdvancedGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x9f814

int AdvancedGrenadeLauncher::Loop(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (cRam0141c878 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar2;
    cRam0141c878 = '\x01';
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar3 = Player::get_State(*(int *)(param_1 + 0x40),0);
    puVar1 = PTR_DAT_0127cc68;
    iVar4 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0xc)) {
      PlayGunAnimation(param_1,*(undefined4 *)PTR_DAT_0127d538,2);
    }
    if (*(int *)(param_1 + 0xd8) != 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xd8) + 0xc);
      if (iVar3 < 1) {
        return iVar3;
      }
      if (*(int *)(param_1 + 0x110) != 0) {
        iVar3 = Timer::Ready(*(int *)(param_1 + 0x110),0);
        iVar4 = *(int *)(param_1 + 0xd8);
        if (iVar4 != 0) {
          iVar5 = *(int *)(iVar4 + 0xc);
          if (iVar3 == 1) {
            if (iVar5 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar5 = *(int *)(iVar4 + 0xc);
            }
            iVar3 = *(int *)(iVar4 + iVar5 * 4 + 0xc);
            if (iVar3 == 0) goto LAB_000a3904;
            uVar2 = 1;
          }
          else {
            if (iVar5 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar5 = *(int *)(iVar4 + 0xc);
            }
            iVar3 = *(int *)(iVar4 + iVar5 * 4 + 0xc);
            if (iVar3 == 0) goto LAB_000a3904;
            uVar2 = 0;
          }
          if (pcRam0142435c == (code *)0x0) {
            pcRam0142435c =
                 (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar3 = (*pcRam0142435c)(iVar3,uVar2);
          return iVar3;
        }
      }
LAB_000a3904:
      iVar3 = func_0x00e899f0();
      if (cRam0141cc3c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xda,0);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
        cRam0141cc3c = '\x01';
      }
      *(undefined4 *)(iVar3 + 0x50) = 1;
      *(undefined4 *)(iVar3 + 0xa4) = 5;
      uVar2 = func_0x00e919f4(uVar2);
      Timer::_ctor(uVar2,0);
      *(undefined4 *)(iVar3 + 0xd0) = uVar2;
      *(undefined1 *)(iVar3 + 0xd4) = 1;
      return iVar3;
    }
  }
  return 0;
}



