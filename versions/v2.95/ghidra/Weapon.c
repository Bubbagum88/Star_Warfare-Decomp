// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Weapon___ctor (Weapon_o* __this, const MethodInfo* method);
// RVA 0xcd564

int Weapon::_ctor(int param_1)

{
  undefined4 uVar1;
  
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



// void Weapon__set_IsSelectedForBattle (Weapon_o* __this, bool value, const MethodInfo* method);
// RVA 0xcd5cc

void Weapon::set_IsSelectedForBattle(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xec) = param_2;
  return;
}



// void Weapon__CreateTrajectory (Weapon_o* __this, const MethodInfo* method);
// RVA 0xcd8c4

void Weapon::CreateTrajectory(int param_1)

{
  undefined4 uVar1;
  
  SetLastAttackTimeShared();
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}



// System_String_o* Weapon__get_Name (Weapon_o* __this, const MethodInfo* method);
// RVA 0xcd8dc

undefined4 Weapon::get_Name(int param_1)

{
  return *(undefined4 *)(param_1 + 0x100);
}



// void Weapon__GunOn (Weapon_o* __this, const MethodInfo* method);
// RVA 0xcd8fc

void Weapon::GunOn(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xd8);
  if (iVar1 == 0) {
LAB_000d1944:
    func_0x00e899f0();
  }
  else {
    uVar3 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar3) break;
      if (*(uint *)(iVar1 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar1 + 0x10 + uVar3 * 4);
      if (iVar2 == 0) goto LAB_000d1944;
      UnityEngine.Renderer::set_enabled(iVar2,1,0);
      uVar3 = uVar3 + 1;
    }
  }
  return;
}



// void Weapon__SetWeaponShootSpeed (Weapon_o* __this, float speed, const MethodInfo* method);
// RVA 0xcd94c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Weapon::SetWeaponShootSpeed(int param_1,float param_2)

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
  undefined4 uStack_2c;
  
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
    iVar8 = (*(code *)*uStack_2c)(uStack_30);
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
          iVar8 = (*(code *)*uStack_2c)(uStack_30);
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
                                     CONCAT44(extraout_s1,param_2 / *(float *)(param_1 + 0x98)),2,
                                     0x20);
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
          iVar8 = (*(code *)*uStack_2c)(uStack_30);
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
                iVar8 = (*(code *)*uStack_2c)(uStack_30);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = System.String::Concat(0,unaff_r6,iVar8,0);
                if ((iVar9 != 0) &&
                   (iVar8 = UnityEngine.Animation::get_Item(iVar9,uVar4,0), iVar8 != 0)) {
                  uVar4 = UnityEngine.AnimationState::get_speed(iVar8,0);
                  uVar11 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                           CONCAT44(extraout_s1_00,
                                                    param_2 / *(float *)(param_1 + 0x98)),2,0x20);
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
                iVar8 = (*(code *)*uStack_2c)(uStack_30);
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
                    iVar8 = (*(code *)*uStack_2c)(uStack_30);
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
                                                          param_2 / *(float *)(param_1 + 0x98)),2,
                                                 0x20);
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
  Init(iVar5,(int)((ulonglong)uVar11 >> 0x20));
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



// void Weapon__Init (Weapon_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xcdfe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Weapon::Init(int param_1,int param_2)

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
    uVar2 = func_0x00e8e7f8(0xcd);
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
              CreateGun(param_1);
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
  DamageBoothByArmor();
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



// void Weapon__DamageBoothByArmor (Weapon_o* __this, const MethodInfo* method);
// RVA 0xce194

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Weapon::DamageBoothByArmor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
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
  ulonglong uVar6;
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
  undefined4 uVar7;
  longlong unaff_d8;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  piVar5 = (int *)0x141cc5c;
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
  iVar3 = GameApp::GetInstance(0,0);
  uVar8 = extraout_s0;
  if (iVar3 == 0) goto LAB_000d272e;
  iVar3 = GameApp::GetUserState(iVar3,0);
  uVar8 = extraout_s0_00;
  if (iVar3 == 0) goto LAB_000d272e;
  piVar5 = (int *)UserState::GetWeaponUpgrade(iVar3,0);
  uVar6 = (ulonglong)extraout_s0_01;
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x9c);
  fVar4 = _UNK_000d25d8;
  if (*(char *)(param_1 + 0xc2) != '\0') {
    uVar8 = extraout_s0_01;
    if (piVar5 == (int *)0x0) goto LAB_000d272e;
    iVar3 = 0;
    do {
      uVar2 = WeaponUpgrade::GetDamage(piVar5,iVar3);
      uVar9 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      iVar3 = iVar3 + 1;
      uVar9 = FloatVectorMult(uVar9,CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x84)),2,0x20);
      uVar6 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),(float)uVar9 / fVar4);
      unaff_d8 = FloatVectorAdd(unaff_d8,uVar6,2);
      *(int *)(param_1 + 0x80) = (int)unaff_d8;
    } while (iVar3 < (int)(uint)*(byte *)(param_1 + 0xc2));
  }
  uVar8 = (uint)uVar6;
  if (*(int *)(param_1 + 0x40) == 0) goto LAB_000d272e;
  iVar3 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
  uVar8 = extraout_s0_02;
  if (iVar3 == 0) goto LAB_000d272e;
  piVar5 = (int *)PlayerSkill::GetSkill(iVar3,1,0);
  uVar8 = extraout_s0_03;
  if (*(int *)(param_1 + 0x3c) == 0) goto LAB_000d272e;
  iVar3 = GameWorld::get_TeamSkills(*(int *)(param_1 + 0x3c),0);
  uVar8 = extraout_s0_04;
  if (iVar3 == 0) goto LAB_000d272e;
  uVar9 = FloatVectorAdd(CONCAT44(piVar5,piVar5),0x3f8000003f800000,2);
  uVar9 = FloatVectorAdd(uVar9,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0xc)),2);
  uVar9 = FloatVectorMult(unaff_d8,uVar9,2,0x20);
  uVar2 = (undefined4)uVar9;
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    uVar2 = func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(uVar2,0,0);
  uVar8 = extraout_s0_05;
  if (iVar3 == 0) goto LAB_000d272e;
  iVar3 = GameApp::GetGameMode(iVar3,0);
  uVar8 = extraout_s0_06;
  if (iVar3 == 0) goto LAB_000d272e;
  iVar3 = GameMode::IsVSMode(iVar3,0);
  puVar1 = PTR_DAT_0127cd10;
  uVar6 = (ulonglong)extraout_s0_07;
  if (iVar3 != 1) goto LAB_000d2466;
  uVar8 = (uint)((ulonglong)unaff_d8 >> 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x80);
  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = VSMath::GetDamageInVS(0,uVar2,0);
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  uVar2 = VSMath::GetDamageInVS(0,*(undefined4 *)(param_1 + 0x88),0);
  uVar9 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1_01,_UNK_000d25dc),2,0x20);
  *(int *)(param_1 + 0x88) = (int)uVar9;
  func_0x00e97d5c((int)uVar9,&uStack_30,6,param_1);
  iVar3 = (*(code *)*puStack_2c)(uStack_30);
  if (iVar3 == 0xd) {
LAB_000d23d0:
    func_0x00e97d5c(&uStack_30,6,param_1);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar3 != 0x2b) {
      uVar2 = *(undefined4 *)(param_1 + 0x94);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = VSMath::GetFlyGrenadeRadiusInVS(0,uVar2,0);
      goto LAB_000d240c;
    }
  }
  else {
    func_0x00e97d5c(&uStack_30,6,param_1);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar3 == 9) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_30,6,param_1);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar3 == 0x13) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_30,6,param_1);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar3 == 0x2a) goto LAB_000d23d0;
    uVar2 = *(undefined4 *)(param_1 + 0x94);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = VSMath::GetExplodeRadiusInVS(0,uVar2,0);
LAB_000d240c:
    *(undefined4 *)(param_1 + 0x60) = uVar2;
  }
  unaff_d8 = (ulonglong)uVar8 << 0x20;
  func_0x00e97d5c(&uStack_30,6,param_1);
  iVar3 = (*(code *)*puStack_2c)(uStack_30);
  uVar2 = extraout_s1_02;
  piVar5 = (int *)puVar1;
  if (iVar3 == 1) {
LAB_000d243a:
    iVar3 = *(int *)puVar1;
    uVar7 = *(undefined4 *)(param_1 + 0x9c);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      uVar2 = extraout_s1_04;
    }
    uVar9 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x20));
  }
  else {
    func_0x00e97d5c(&uStack_30,6,param_1);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    uVar2 = extraout_s1_03;
    if (iVar3 == 0x17) goto LAB_000d243a;
    func_0x00e97d5c(&uStack_30,6,param_1);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar3 != 5) {
      func_0x00e97d5c(&uStack_30,6,param_1);
      iVar3 = (*(code *)*puStack_2c)(uStack_30);
      uVar2 = extraout_s1_07;
      if (iVar3 != 0xb) {
        func_0x00e97d5c(&uStack_30,6,param_1);
        iVar3 = (*(code *)*puStack_2c)(uStack_30);
        uVar2 = extraout_s1_08;
        if (iVar3 != 0x15) {
          func_0x00e97d5c(&uStack_30,6,param_1);
          iVar3 = (*(code *)*puStack_2c)(uStack_30);
          uVar2 = extraout_s1_10;
          if (iVar3 != 9) {
            func_0x00e97d5c(&uStack_30,6,param_1);
            iVar3 = (*(code *)*puStack_2c)(uStack_30);
            uVar2 = extraout_s1_11;
            if (iVar3 != 0xd) {
              func_0x00e97d5c(&uStack_30,6,param_1);
              iVar3 = (*(code *)*puStack_2c)(uStack_30);
              uVar2 = extraout_s1_12;
              if (iVar3 != 0x2a) {
                func_0x00e97d5c(&uStack_30,6,param_1);
                iVar3 = (*(code *)*puStack_2c)(uStack_30);
                uVar2 = extraout_s1_14;
                if (iVar3 != 4) {
                  func_0x00e97d5c(&uStack_30,6,param_1);
                  iVar3 = (*(code *)*puStack_2c)(uStack_30);
                  uVar2 = extraout_s1_15;
                  if (iVar3 != 0x18) {
                    func_0x00e97d5c(&uStack_30,6,param_1);
                    iVar3 = (*(code *)*puStack_2c)(uStack_30);
                    uVar2 = extraout_s1_17;
                    if (iVar3 != 0xc) {
                      func_0x00e97d5c(&uStack_30,6,param_1);
                      iVar3 = (*(code *)*puStack_2c)(uStack_30);
                      uVar2 = extraout_s1_18;
                      if (iVar3 != 0x10) {
                        func_0x00e97d5c(&uStack_30,6,param_1);
                        iVar3 = (*(code *)*puStack_2c)(uStack_30);
                        uVar2 = extraout_s1_20;
                        if (iVar3 != 3) {
                          func_0x00e97d5c(&uStack_30,6,param_1);
                          iVar3 = (*(code *)*puStack_2c)(uStack_30);
                          uVar2 = extraout_s1_21;
                          if (iVar3 != 0xe) {
                            func_0x00e97d5c(&uStack_30,6,param_1);
                            iVar3 = (*(code *)*puStack_2c)(uStack_30);
                            uVar2 = extraout_s1_23;
                            if (iVar3 != 0x11) {
                              func_0x00e97d5c(&uStack_30,6,param_1);
                              iVar3 = (*(code *)*puStack_2c)(uStack_30);
                              uVar2 = extraout_s1_24;
                              if (iVar3 != 0x12) {
                                func_0x00e97d5c(&uStack_30,6,param_1);
                                iVar3 = (*(code *)*puStack_2c)(uStack_30);
                                uVar2 = extraout_s1_25;
                                if (iVar3 != 0x29) goto LAB_000d2732;
                              }
                            }
                            iVar3 = *(int *)puVar1;
                            unaff_d8 = CONCAT44(uVar8,*(undefined4 *)(param_1 + 0x80));
                            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar3 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar3 = *(int *)puVar1;
                              uVar2 = extraout_s1_26;
                            }
                            uVar9 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x3c));
                            goto LAB_000d25c8;
                          }
                        }
                        iVar3 = *(int *)puVar1;
                        unaff_d8 = CONCAT44(uVar8,*(undefined4 *)(param_1 + 0x80));
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *(int *)puVar1;
                          uVar2 = extraout_s1_22;
                        }
                        uVar9 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x30));
                        goto LAB_000d25c8;
                      }
                    }
                    iVar3 = *(int *)puVar1;
                    unaff_d8 = CONCAT44(uVar8,*(undefined4 *)(param_1 + 0x80));
                    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar3 = *(int *)puVar1;
                      uVar2 = extraout_s1_19;
                    }
                    uVar9 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x38));
                    goto LAB_000d25c8;
                  }
                }
                iVar3 = *(int *)puVar1;
                unaff_d8 = CONCAT44(uVar8,*(undefined4 *)(param_1 + 0x80));
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar1;
                  uVar2 = extraout_s1_16;
                }
                uVar9 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x28));
                goto LAB_000d25c8;
              }
            }
          }
          iVar3 = *(int *)puVar1;
          unaff_d8 = CONCAT44(uVar8,*(undefined4 *)(param_1 + 0x80));
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar1;
            uVar2 = extraout_s1_13;
          }
          uVar9 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x34));
          goto LAB_000d25c8;
        }
      }
      iVar3 = *(int *)puVar1;
      unaff_d8 = CONCAT44(uVar8,*(undefined4 *)(param_1 + 0x80));
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
        uVar2 = extraout_s1_09;
      }
      uVar9 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x2c));
      goto LAB_000d25c8;
    }
    iVar3 = *(int *)puVar1;
    uVar7 = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = extraout_s1_05;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      uVar2 = extraout_s1_06;
    }
    uVar9 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x24));
  }
  unaff_d8 = CONCAT44(uVar8,uVar7);
  uVar6 = FloatVectorMult(unaff_d8,uVar9,2,0x20);
  *(int *)(param_1 + 0x98) = (int)uVar6;
LAB_000d2466:
  while( true ) {
    uVar8 = (uint)uVar6;
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar3 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
      uVar8 = extraout_s0_08;
      if (iVar3 != 0) {
        fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x35,0);
        uVar9 = CONCAT44(fVar4,fVar4);
        if (fVar4 != 0.0) {
          uVar9 = FloatVectorAdd(uVar9,0x3f8000003f800000,2);
          uVar9 = FloatVectorMult(uVar9,CONCAT44(fVar4,*(undefined4 *)(param_1 + 0x98)),2,0x20);
          *(int *)(param_1 + 0x98) = (int)uVar9;
        }
        return (int)uVar9;
      }
    }
LAB_000d272e:
    func_0x00e899f0(uVar8);
LAB_000d2732:
    func_0x00e97d5c(&uStack_30,6,param_1);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (iVar3 == 0x13) break;
    func_0x00e97d5c(&uStack_30,6,param_1);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar3 == 0x14) {
      iVar3 = *piVar5;
      unaff_d8 = CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x80));
      uVar2 = extraout_s1_29;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *piVar5;
        uVar2 = extraout_s1_30;
      }
      uVar9 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x44));
      goto LAB_000d25c8;
    }
    func_0x00e97d5c(&uStack_30,6,param_1);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    uVar6 = CONCAT44(extraout_s1_31,extraout_s0_09);
    if (iVar3 == 0x2b) {
      iVar3 = *piVar5;
      unaff_d8 = CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x80));
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar6 = (ulonglong)extraout_s1_32 << 0x20;
        iVar3 = *piVar5;
      }
      uVar9 = CONCAT44((int)(uVar6 >> 0x20),*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x48));
LAB_000d25c8:
      uVar6 = FloatVectorMult(unaff_d8,uVar9,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar6;
    }
  }
  iVar3 = *piVar5;
  unaff_d8 = CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x80));
  uVar2 = extraout_s1_27;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piVar5;
    uVar2 = extraout_s1_28;
  }
  uVar9 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x40));
  goto LAB_000d25c8;
}



// float Weapon__GetDamageAfterBoothByArmor (Weapon_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xce818

undefined4 Weapon::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  func_0x00e97d5c(&uStack_1c,0xe,param_1);
  uVar1 = (*(code *)*puStack_18)(uStack_1c);
  if (param_2 == 0) {
    uVar1 = func_0x00e899f0();
    return uVar1;
  }
  uVar2 = PlayerSkill::GetSkill(param_2,1,0);
  uVar3 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (int)uVar3;
}



// void Weapon__Loop (Weapon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xce8c4

void Weapon::Loop(void)

{
  return;
}



// void Weapon__SetLastAttackTimeShared (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd0310

void Weapon::SetLastAttackTimeShared(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 == 0) {
    return;
  }
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar2 + 0x150) = uVar1;
  return;
}



// void Weapon__GunOff (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd0350

void Weapon::GunOff(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_1 + 0xd8);
    if (iVar1 == 0) {
LAB_000d439e:
      func_0x00e899f0();
    }
    else {
      uVar3 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar3) break;
        if (*(uint *)(iVar1 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar1 + 0x10 + uVar3 * 4);
        if (iVar2 == 0) goto LAB_000d439e;
        UnityEngine.Renderer::set_enabled(iVar2,0,0);
        uVar3 = uVar3 + 1;
      }
    }
  }
  func_0x00e97d5c(&uStack_20,5,param_1);
  (*(code *)*puStack_1c)(uStack_20);
  return;
}



// bool Weapon__CanAttackForAttackTimeShared (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd25d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Weapon::CanAttackForAttackTimeShared(int param_1)

{
  float fVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar12;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s5;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined1 auStack_398 [4];
  undefined4 uStack_394;
  undefined4 auStack_38c [3];
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined8 uStack_374;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined8 uStack_35c;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined8 uStack_338;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined8 uStack_314;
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
  undefined1 auStack_2b0 [12];
  undefined8 uStack_2a4;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined8 uStack_280;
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
  undefined1 auStack_250 [4];
  undefined4 uStack_24c;
  undefined4 auStack_244 [3];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 auStack_22c [4];
  undefined4 uStack_228;
  undefined4 auStack_220 [3];
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined4 auStack_14c [2];
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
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
  undefined4 *puStack_54;
  int *piStack_20;
  int iStack_1c;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    fVar8 = 1.4013e-45;
  }
  else {
    uVar6 = UnityEngine.Time::get_time(0,0);
    if (*(int *)(param_1 + 0x40) == 0) {
      uVar13 = func_0x00e899f0();
      uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
      iVar11 = (int)uVar13;
      iStack_1c = 0xd662b;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141cb94 == '\0') {
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        uVar7 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
        uVar7 = func_0x00e8f1d0(0x637);
        *(undefined4 *)PTR_DAT_0127d5c0 = uVar7;
        cRam0141cb94 = '\x01';
      }
      uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_8c = 0;
      uStack_b4 = 0;
      uStack_70 = 0;
      uStack_5c = 0;
      uStack_a0 = 0;
      uStack_d0 = 0;
      uStack_e0 = 0;
      uStack_f0 = 0;
      uStack_fc = 0;
      uStack_108 = 0;
      uStack_114 = 0;
      uStack_120 = 0;
      uStack_12c = 0;
      uStack_138 = 0;
      uStack_60 = 0;
      uStack_9c = 0;
      uStack_a4 = 0;
      uStack_e4 = 0;
      uStack_e8 = 0;
      uStack_f4 = 0;
      uStack_100 = 0;
      uStack_10c = 0;
      uStack_118 = 0;
      uStack_124 = 0;
      uStack_130 = 0;
      uStack_cc = uStack_dc;
      uStack_c8 = uStack_d8;
      uStack_c4 = uStack_d4;
      uStack_c0 = uStack_dc;
      uStack_bc = uStack_d8;
      uStack_b8 = uStack_d4;
      uStack_b0 = uStack_dc;
      uStack_ac = uStack_d8;
      uStack_a8 = uStack_d4;
      uStack_98 = uStack_dc;
      uStack_94 = uStack_d8;
      uStack_90 = uStack_d4;
      uStack_88 = uStack_dc;
      uStack_84 = uStack_d8;
      uStack_80 = uStack_d4;
      uStack_7c = uStack_dc;
      uStack_78 = uStack_d8;
      uStack_74 = uStack_d4;
      uStack_6c = uStack_dc;
      uStack_68 = uStack_d8;
      uStack_64 = uStack_d4;
      fVar8 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar11 + 0x108),0,0);
      if (fVar8 != 1.4013e-45) {
        return fVar8;
      }
      iVar9 = AudioManager::GetInstance(0,0);
      if ((*(int *)(iVar11 + 0x40) != 0) &&
         (iVar10 = Player::GetTransform(*(int *)(iVar11 + 0x40),0), iVar10 != 0)) {
        UnityEngine.Transform::get_position(&uStack_144,iVar10,0);
        if (*(int *)(iVar11 + 0x40) != 0) {
          uStack_e4 = Player::GetUserID(*(int *)(iVar11 + 0x40),0);
          uVar7 = System.Int32::ToString(&uStack_e4,0);
          if ((iVar9 != 0) &&
             (AudioManager::PlaySoundSingleAt
                        (iVar9,*(undefined4 *)PTR_DAT_0127d5c0,uStack_144,uStack_140,uStack_13c,
                         uVar7,0), *(int *)(iVar11 + 0x40) != 0)) {
            func_0x00e97d5c(&uStack_58,4);
            iVar9 = (*(code *)*puStack_54)(uStack_58);
            if (iVar9 == 1) {
              if (*(char *)(iVar11 + 0x124) != '\0') {
                func_0x00e97d5c(&uStack_58,5,iVar11);
                fVar8 = (float)(*(code *)*puStack_54)(uStack_58);
                return fVar8;
              }
              uVar7 = UnityEngine.Time::get_time(0,0);
              *(undefined4 *)(iVar11 + 300) = uVar7;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = GameApp::GetInstance(0,0);
              if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
                iVar10 = *(int *)(iVar11 + 0xa4) * 5;
                uVar13 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                uVar13 = FloatVectorMult(uVar13,CONCAT44(uVar6,uVar6),2,0x20);
                uVar13 = FPToFixed(uVar13,0,0,3,0x20);
                UserState::UseEnegy(iVar9,(int)uVar13,0);
                if (*(int *)(iVar11 + 0x20) != 0) {
                  iVar9 = *(int *)(iVar11 + 0x18);
                  ThirdPersonStandardCameraScript::get_ReticlePosition
                            (auStack_14c,*(int *)(iVar11 + 0x20),0);
                  uVar6 = UnityEngine.Screen::get_height(0,0);
                  if (*(int *)(iVar11 + 0x20) != 0) {
                    ThirdPersonStandardCameraScript::get_ReticlePosition
                              (auStack_154,*(int *)(iVar11 + 0x20),0);
                    uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                    uStack_15c = 0;
                    uStack_160 = 0;
                    uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_150),2,0x20);
                    uStack_158 = 0;
                    UnityEngine.Vector3::_ctor(&uStack_160,auStack_14c[0],(int)uVar13,0x42480000,0);
                    if (iVar9 != 0) {
                      UnityEngine.Camera::ScreenToWorldPoint
                                (&uStack_16c,iVar9,uStack_160,uStack_15c,uStack_158,0);
                      if (*(int *)(iVar11 + 0x1c) != 0) {
                        UnityEngine.Transform::get_position(&uStack_178,*(int *)(iVar11 + 0x1c),0);
                        UnityEngine.Vector3::op_Subtraction
                                  (&uStack_184,0,uStack_16c,uStack_168,uStack_164,uStack_178,
                                   uStack_174,uStack_170,0);
                        uStack_e8 = uStack_17c;
                        uStack_f0 = uStack_184;
                        UnityEngine.Vector3::get_normalized(&uStack_190,&uStack_f0,0);
                        if (*(int *)(iVar11 + 0x1c) != 0) {
                          UnityEngine.Transform::get_position(&uStack_19c,*(int *)(iVar11 + 0x1c),0)
                          ;
                          UnityEngine.Vector3::op_Multiply
                                    (&uStack_1a8,0,uStack_190,uStack_18c,uStack_188,0x3fe66666,0);
                          UnityEngine.Vector3::op_Addition
                                    (&uStack_1b4,0,uStack_19c,uStack_198,uStack_194,uStack_1a8,
                                     uStack_1a4,uStack_1a0,0);
                          UnityEngine.Ray::_ctor
                                    (&uStack_70,uStack_1b4,uStack_1b0,uStack_1ac,uStack_190,
                                     uStack_18c,uStack_188,0);
                          uVar5 = uStack_5c;
                          uVar4 = uStack_60;
                          uVar3 = uStack_64;
                          uVar12 = uStack_68;
                          uVar7 = uStack_6c;
                          uVar6 = uStack_70;
                          puVar2 = PTR_DAT_0127cc1c;
                          iVar9 = *(int *)PTR_DAT_0127cc1c;
                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0))
                          {
                            func_0x00e97f1c(iVar9,0,uStack_6c);
                            iVar9 = *(int *)puVar2;
                          }
                          iVar9 = *(int *)(iVar9 + 0x50);
                          iVar9 = UnityEngine.Physics::Raycast
                                            (0,uVar6,uVar7,uVar12,uVar3,uVar4,uVar5,&uStack_9c,
                                             0x41200000,
                                             1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                             1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                                             1 << (*(uint *)(iVar9 + 8) & 0x1f),0);
                          if (iVar9 == 1) {
                            UnityEngine.RaycastHit::get_point(&uStack_1c0,&uStack_9c,0);
                          }
                          else {
                            if (*(int *)(iVar11 + 0x1c) == 0) goto LAB_000d72c6;
                            UnityEngine.Transform::TransformPoint
                                      (&uStack_1cc,*(int *)(iVar11 + 0x1c),0,0,0x41200000,0);
                            uStack_1b8 = uStack_1c4;
                            uStack_1c0 = uStack_1cc;
                          }
                          *(undefined4 *)(iVar11 + 0x4c) = uStack_1b8;
                          *(undefined8 *)(iVar11 + 0x44) = uStack_1c0;
                          if (*(int *)(iVar11 + 0x24) != 0) {
                            uVar12 = *(undefined4 *)(iVar11 + 0x44);
                            uVar7 = *(undefined4 *)(iVar11 + 0x48);
                            uVar6 = *(undefined4 *)(iVar11 + 0x4c);
                            iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar11 + 0x24),0);
                            if (iVar9 != 0) {
                              UnityEngine.Transform::get_position(&uStack_1d8,iVar9,0);
                              UnityEngine.Vector3::op_Subtraction
                                        (&uStack_1e4,0,uVar12,uVar7,uVar6,uStack_1d8,uStack_1d4,
                                         uStack_1d0,0);
                              uStack_f4 = uStack_1dc;
                              uStack_fc = uStack_1e4;
                              UnityEngine.Vector3::get_normalized(&uStack_1f0,&uStack_fc,0);
                              if (*(int *)(iVar11 + 0x24) != 0) {
                                uVar12 = *(undefined4 *)(iVar11 + 0x44);
                                uVar7 = *(undefined4 *)(iVar11 + 0x48);
                                uVar6 = *(undefined4 *)(iVar11 + 0x4c);
                                iVar9 = UnityEngine.Component::get_transform
                                                  (*(int *)(iVar11 + 0x24),0);
                                if (iVar9 != 0) {
                                  UnityEngine.Transform::get_position(&uStack_1fc,iVar9,0);
                                  UnityEngine.Vector3::op_Subtraction
                                            (&uStack_208,0,uVar12,uVar7,uVar6,uStack_1fc,uStack_1f8,
                                             uStack_1f4,0);
                                  uStack_100 = uStack_200;
                                  uStack_108 = uStack_208;
                                  uVar6 = UnityEngine.Vector3::get_magnitude(&uStack_108,0);
                                  if (*(int *)(iVar11 + 0x108) != 0) {
                                    iVar9 = UnityEngine.GameObject::get_transform
                                                      (*(int *)(iVar11 + 0x108),0);
                                    if (((*(int *)(iVar11 + 0x24) != 0) &&
                                        (iVar10 = UnityEngine.Component::get_transform
                                                            (*(int *)(iVar11 + 0x24),0), iVar10 != 0
                                        )) && (UnityEngine.Transform::get_position
                                                         (&uStack_214,iVar10,0), iVar9 != 0)) {
                                      UnityEngine.Transform::set_position
                                                (iVar9,uStack_214,uStack_210,uStack_20c,0);
                                      if ((*(int *)(iVar11 + 0x108) != 0) &&
                                         (iVar9 = UnityEngine.GameObject::get_transform
                                                            (*(int *)(iVar11 + 0x108),0), iVar9 != 0
                                         )) {
                                        UnityEngine.Transform::LookAt
                                                  (iVar9,*(undefined4 *)(iVar11 + 0x44),
                                                   *(undefined4 *)(iVar11 + 0x48),
                                                   *(undefined4 *)(iVar11 + 0x4c),0);
                                        fVar8 = (float)UnityEngine.Mathf::Clamp
                                                                 (0,uVar6,0,0x41200000,0);
                                        if (*(int *)(iVar11 + 0x108) != 0) {
                                          iVar9 = UnityEngine.GameObject::get_transform
                                                            (*(int *)(iVar11 + 0x108),0);
                                          if ((*(int *)(iVar11 + 0x108) != 0) &&
                                             (iVar10 = UnityEngine.GameObject::get_transform
                                                                 (*(int *)(iVar11 + 0x108),0),
                                             iVar10 != 0)) {
                                            UnityEngine.Transform::get_localScale
                                                      (auStack_220,iVar10,0);
                                            if ((*(int *)(iVar11 + 0x108) != 0) &&
                                               (iVar10 = UnityEngine.GameObject::get_transform
                                                                   (*(int *)(iVar11 + 0x108),0),
                                               iVar10 != 0)) {
                                              UnityEngine.Transform::get_localScale
                                                        (auStack_22c,iVar10,0);
                                              uStack_234 = 0;
                                              uStack_238 = 0;
                                              uStack_230 = 0;
                                              UnityEngine.Vector3::_ctor
                                                        (&uStack_238,auStack_220[0],uStack_228,
                                                         fVar8 / fRam000d72cc,0);
                                              if (iVar9 != 0) {
                                                UnityEngine.Transform::set_localScale
                                                          (iVar9,uStack_238,uStack_234,uStack_230,0)
                                                ;
                                                uVar6 = UnityEngine.RaycastHit::get_collider
                                                                  (&uStack_9c,0);
                                                iVar9 = UnityEngine.Object::op_Inequality
                                                                  (0,uVar6,0,0);
                                                if (iVar9 == 1) {
                                                  if (*(int *)(iVar11 + 0x108) == 0)
                                                  goto LAB_000d72c6;
                                                  iVar9 = UnityEngine.GameObject::get_transform
                                                                    (*(int *)(iVar11 + 0x108),0);
                                                  if ((*(int *)(iVar11 + 0x108) == 0) ||
                                                     (iVar10 = UnityEngine.GameObject::get_transform
                                                                         (*(int *)(iVar11 + 0x108),0
                                                                         ), iVar10 == 0))
                                                  goto LAB_000d72c6;
                                                  UnityEngine.Transform::get_localScale
                                                            (auStack_244,iVar10,0);
                                                  if ((*(int *)(iVar11 + 0x108) == 0) ||
                                                     (iVar10 = UnityEngine.GameObject::get_transform
                                                                         (*(int *)(iVar11 + 0x108),0
                                                                         ), iVar10 == 0))
                                                  goto LAB_000d72c6;
                                                  UnityEngine.Transform::get_localScale
                                                            (auStack_250,iVar10,0);
                                                  uStack_258 = 0;
                                                  uStack_25c = 0;
                                                  uStack_254 = 0;
                                                  UnityEngine.Vector3::_ctor
                                                            (&uStack_25c,auStack_244[0],uStack_24c,
                                                             fVar8 / fRam000d72d0,0);
                                                  if (iVar9 == 0) goto LAB_000d72c6;
                                                  UnityEngine.Transform::set_localScale
                                                            (iVar9,uStack_25c,uStack_258,uStack_254,
                                                             0);
                                                }
                                                fVar8 = (float)UnityEngine.Time::get_time(0,0);
                                                uVar13 = FloatVectorSub(CONCAT44(fVar8,fVar8),
                                                                        CONCAT44(extraout_s3_00,
                                                                                 *(undefined4 *)
                                                                                  (iVar11 + 0x118)),
                                                                        2,0x20);
                                                if (fRam000d72d4 < (float)uVar13) {
                                                  UnityEngine.Vector3::op_Subtraction
                                                            (&uStack_268,0,
                                                             *(undefined4 *)(iVar11 + 0x44),
                                                             *(undefined4 *)(iVar11 + 0x48),
                                                             *(undefined4 *)(iVar11 + 0x4c),
                                                             uStack_1f0,uStack_1ec,uStack_1e8,0);
                                                  if (*(int *)(iVar11 + 0x1c) == 0)
                                                  goto LAB_000d72c6;
                                                  UnityEngine.Transform::get_position
                                                            (&uStack_274,*(int *)(iVar11 + 0x1c),0);
                                                  UnityEngine.Vector3::op_Subtraction
                                                            (&uStack_280,0,uStack_268,uStack_264,
                                                             uStack_260,uStack_274,uStack_270,
                                                             uStack_26c,0);
                                                  uStack_10c = uStack_278;
                                                  uStack_114 = uStack_280;
                                                  fVar8 = (float)UnityEngine.Vector3::
                                                                 get_sqrMagnitude(&uStack_114,0);
                                                  if (9.0 < fVar8) {
                                                    fVar8 = (float)UnityEngine.Time::get_time(0,0);
                                                    *(float *)(iVar11 + 0x118) = fVar8;
                                                  }
                                                }
                                                return fVar8;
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
            else if ((*(int *)(iVar11 + 0x40) != 0) &&
                    (iVar9 = Player::GetSkills(*(int *)(iVar11 + 0x40),0), iVar9 != 0)) {
              fVar8 = (float)PlayerSkill::GetSkill(iVar9,0x1b,0);
              if (*(int *)(iVar11 + 0xf0) != 0) {
                uVar13 = FloatVectorMult(CONCAT44(extraout_s5,
                                                  *(undefined4 *)(*(int *)(iVar11 + 0xf0) + 8)),
                                         CONCAT44(extraout_s3,_UNK_000d6ae4),2,0x20);
                fVar1 = fVar8;
                if (0.0 < fVar8) {
                  fVar1 = _UNK_000d6ae8;
                }
                uVar13 = FloatVectorAdd(uVar13,CONCAT44(fVar1,fVar8),2);
                if (*(int *)(iVar11 + 0x40) != 0) {
                  iVar9 = Player::GetTransform(*(int *)(iVar11 + 0x40),0);
                  UnityEngine.Vector3::get_up(&uStack_28c,0,0);
                  uVar6 = UnityEngine.Vector3::op_UnaryNegation
                                    (&uStack_298,0,uStack_28c,uStack_288,uStack_284,0);
                  if (iVar9 != 0) {
                    UnityEngine.Transform::RotateAround
                              (uVar6,iVar9,uStack_298,uStack_294,uStack_290,(int)uVar13,0);
                    if ((*(int *)(iVar11 + 0x40) != 0) &&
                       (iVar9 = Player::GetTransform(*(int *)(iVar11 + 0x40),0), iVar9 != 0)) {
                      UnityEngine.Transform::get_forward(&uStack_2a4,iVar9,0);
                      uStack_118 = uStack_29c;
                      uStack_120 = uStack_2a4;
                      UnityEngine.Vector3::get_normalized(auStack_2b0,&uStack_120,0);
                      if (*(int *)(iVar11 + 0x24) != 0) {
                        iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar11 + 0x24),0);
                        if (((*(int *)(iVar11 + 0x40) != 0) &&
                            (iVar10 = Player::GetTransform(*(int *)(iVar11 + 0x40),0), iVar10 != 0))
                           && (UnityEngine.Transform::get_rotation(&uStack_2c0,iVar10,0), iVar9 != 0
                              )) {
                          UnityEngine.Transform::set_rotation
                                    (iVar9,uStack_2c0,uStack_2bc,uStack_2b8,uStack_2b4,0);
                          if (*(int *)(iVar11 + 0x24) != 0) {
                            iVar9 = UnityEngine.Component::get_transform(*(int *)(iVar11 + 0x24),0);
                            if (*(int *)(iVar11 + 0x40) != 0) {
                              uVar6 = Player::get_AngleV(*(int *)(iVar11 + 0x40),0);
                              if ((*(int *)(iVar11 + 0x24) != 0) &&
                                 (iVar10 = UnityEngine.Component::get_transform
                                                     (*(int *)(iVar11 + 0x24),0), iVar10 != 0)) {
                                UnityEngine.Transform::get_right(&uStack_2cc,iVar10,0);
                                UnityEngine.Vector3::op_UnaryNegation
                                          (&uStack_2d8,0,uStack_2cc,uStack_2c8,uStack_2c4,0);
                                UnityEngine.Quaternion::AngleAxis
                                          (&uStack_2e8,0,uVar6,uStack_2d8,uStack_2d4,uStack_2d0,0);
                                if ((*(int *)(iVar11 + 0x24) != 0) &&
                                   (iVar10 = UnityEngine.Component::get_transform
                                                       (*(int *)(iVar11 + 0x24),0), iVar10 != 0)) {
                                  UnityEngine.Transform::get_rotation(&uStack_2f8,iVar10,0);
                                  UnityEngine.Quaternion::op_Multiply
                                            (&uStack_308,0,uStack_2e8,uStack_2e4,uStack_2e0,
                                             uStack_2dc,uStack_2f8,uStack_2f4,uStack_2f0,uStack_2ec,
                                             0);
                                  if (iVar9 != 0) {
                                    UnityEngine.Transform::set_rotation
                                              (iVar9,uStack_308,uStack_304,uStack_300,uStack_2fc,0);
                                    if ((*(int *)(iVar11 + 0x24) != 0) &&
                                       (iVar9 = UnityEngine.Component::get_transform
                                                          (*(int *)(iVar11 + 0x24),0), iVar9 != 0))
                                    {
                                      UnityEngine.Transform::get_forward(&uStack_314,iVar9,0);
                                      uStack_124 = uStack_30c;
                                      uStack_12c = uStack_314;
                                      UnityEngine.Vector3::get_normalized(&uStack_320,&uStack_12c,0)
                                      ;
                                      if ((*(int *)(iVar11 + 0x24) != 0) &&
                                         (iVar9 = UnityEngine.Component::get_transform
                                                            (*(int *)(iVar11 + 0x24),0), iVar9 != 0)
                                         ) {
                                        UnityEngine.Transform::get_position(&uStack_32c,iVar9,0);
                                        UnityEngine.Ray::_ctor
                                                  (&uStack_b4,uStack_32c,uStack_328,uStack_324,
                                                   uStack_320,uStack_31c,uStack_318,0);
                                        uVar5 = uStack_a0;
                                        uVar4 = uStack_a4;
                                        uVar3 = uStack_a8;
                                        uVar12 = uStack_ac;
                                        uVar7 = uStack_b0;
                                        uVar6 = uStack_b4;
                                        puVar2 = PTR_DAT_0127cc1c;
                                        iVar9 = *(int *)PTR_DAT_0127cc1c;
                                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar9 + 0x60) == 0)) {
                                          func_0x00e97f1c(iVar9,0,uStack_b0,uStack_ac);
                                          iVar9 = *(int *)puVar2;
                                        }
                                        iVar9 = *(int *)(iVar9 + 0x50);
                                        iVar9 = UnityEngine.Physics::Raycast
                                                          (0,uVar6,uVar7,uVar12,uVar3,uVar4,uVar5,
                                                           &uStack_e0,0x41200000,
                                                           1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                                           1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                                                           1 << (*(uint *)(iVar9 + 8) & 0x1f),0);
                                        if (iVar9 == 1) {
                                          UnityEngine.RaycastHit::get_point
                                                    (&uStack_338,&uStack_e0,0);
                                        }
                                        else {
                                          if ((*(int *)(iVar11 + 0x24) == 0) ||
                                             (iVar9 = UnityEngine.Component::get_transform
                                                                (*(int *)(iVar11 + 0x24),0),
                                             iVar9 == 0)) goto LAB_000d72c6;
                                          UnityEngine.Transform::get_position(&uStack_344,iVar9,0);
                                          UnityEngine.Vector3::op_Multiply
                                                    (&uStack_350,0,uStack_320,uStack_31c,uStack_318,
                                                     0x43480000,0);
                                          UnityEngine.Vector3::op_Addition
                                                    (&uStack_35c,0,uStack_344,uStack_340,uStack_33c,
                                                     uStack_350,uStack_34c,uStack_348,0);
                                          uStack_330 = uStack_354;
                                          uStack_338 = uStack_35c;
                                        }
                                        *(undefined4 *)(iVar11 + 0x4c) = uStack_330;
                                        *(undefined8 *)(iVar11 + 0x44) = uStack_338;
                                        if (*(int *)(iVar11 + 0x24) != 0) {
                                          uVar7 = *(undefined4 *)(iVar11 + 0x44);
                                          uVar12 = *(undefined4 *)(iVar11 + 0x48);
                                          uVar6 = *(undefined4 *)(iVar11 + 0x4c);
                                          iVar9 = UnityEngine.Component::get_transform
                                                            (*(int *)(iVar11 + 0x24),0);
                                          if (iVar9 != 0) {
                                            UnityEngine.Transform::get_position(&uStack_368,iVar9,0)
                                            ;
                                            UnityEngine.Vector3::op_Subtraction
                                                      (&uStack_374,0,uVar7,uVar12,uVar6,uStack_368,
                                                       uStack_364,uStack_360,0);
                                            uStack_130 = uStack_36c;
                                            uStack_138 = uStack_374;
                                            uVar6 = UnityEngine.Vector3::get_magnitude
                                                              (&uStack_138,0);
                                            if (*(int *)(iVar11 + 0x108) != 0) {
                                              iVar9 = UnityEngine.GameObject::get_transform
                                                                (*(int *)(iVar11 + 0x108),0);
                                              if (((*(int *)(iVar11 + 0x24) != 0) &&
                                                  (iVar10 = UnityEngine.Component::get_transform
                                                                      (*(int *)(iVar11 + 0x24),0),
                                                  iVar10 != 0)) &&
                                                 (UnityEngine.Transform::get_position
                                                            (&uStack_380,iVar10,0), iVar9 != 0)) {
                                                UnityEngine.Transform::set_position
                                                          (iVar9,uStack_380,uStack_37c,uStack_378,0)
                                                ;
                                                if ((*(int *)(iVar11 + 0x108) != 0) &&
                                                   (iVar9 = UnityEngine.GameObject::get_transform
                                                                      (*(int *)(iVar11 + 0x108),0),
                                                   iVar9 != 0)) {
                                                  UnityEngine.Transform::LookAt
                                                            (iVar9,*(undefined4 *)(iVar11 + 0x44),
                                                             *(undefined4 *)(iVar11 + 0x48),
                                                             *(undefined4 *)(iVar11 + 0x4c),0);
                                                  fVar8 = (float)UnityEngine.Mathf::Clamp
                                                                           (0,uVar6,0,0x41200000,0);
                                                  if (*(int *)(iVar11 + 0x108) != 0) {
                                                    iVar9 = UnityEngine.GameObject::get_transform
                                                                      (*(int *)(iVar11 + 0x108),0);
                                                    if ((*(int *)(iVar11 + 0x108) != 0) &&
                                                       (iVar10 = UnityEngine.GameObject::
                                                                 get_transform(*(int *)(iVar11 + 
                                                  0x108),0), iVar10 != 0)) {
                                                    UnityEngine.Transform::get_localScale
                                                              (auStack_38c,iVar10,0);
                                                    if ((*(int *)(iVar11 + 0x108) != 0) &&
                                                       (iVar10 = UnityEngine.GameObject::
                                                                 get_transform(*(int *)(iVar11 + 
                                                  0x108),0), iVar10 != 0)) {
                                                    UnityEngine.Transform::get_localScale
                                                              (auStack_398,iVar10,0);
                                                    uStack_3a0 = 0;
                                                    uStack_3a4 = 0;
                                                    uStack_39c = 0;
                                                    UnityEngine.Vector3::_ctor
                                                              (&uStack_3a4,auStack_38c[0],uStack_394
                                                               ,fVar8 / _UNK_000d6aec,0);
                                                    if (iVar9 != 0) {
                                                      UnityEngine.Transform::set_localScale
                                                                (iVar9,uStack_3a4,uStack_3a0,
                                                                 uStack_39c,0);
                                                      if (*(int *)(iVar11 + 0x40) != 0) {
                                                        iVar11 = Player::GetTransform
                                                                           (*(int *)(iVar11 + 0x40),
                                                                            0);
                                                        uVar6 = UnityEngine.Vector3::get_up
                                                                          (&uStack_3b0,0,0);
                                                        if (iVar11 != 0) {
                                                          fVar8 = (float)UnityEngine.Transform::
                                                                         RotateAround(uVar6,iVar11,
                                                                                      uStack_3b0,
                                                                                      uStack_3ac,
                                                                                      uStack_3a8,
                                                                                      (int)uVar13,0)
                                                          ;
                                                          return fVar8;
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
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_000d72c6:
      uVar13 = func_0x00e899f0();
      *extraout_r2 = uVar13;
      *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
      *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
      *(int ***)(extraout_r2 + 2) = &piStack_20;
      return *(float *)((int)uVar13 + 0xf0);
    }
    uVar7 = Player::get_LastAttackTimeShared(*(int *)(param_1 + 0x40),0);
    uVar13 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
    fVar8 = (float)(uint)(*(float *)(param_1 + 0x98) < (float)uVar13);
  }
  return fVar8;
}



// WeaponAdjuster_o* Weapon__get_Adjuster (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd32d8

undefined4 Weapon::get_Adjuster(int param_1)

{
  return *(undefined4 *)(param_1 + 0xf0);
}



// void Weapon__CreateGun (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd46e4

undefined4 Weapon::CreateGun(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int ***pppiStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  int iStack_8c;
  int ***pppiStack_88;
  undefined4 uStack_84;
  int **ppiStack_74;
  undefined4 uStack_70;
  int *piStack_60;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141cc44 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x642);
    cRam0141cc44 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5ec = uVar2;
  }
  iStack_24 = *(int *)(param_1 + 0x50);
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127d5ec,uVar2,0);
  uVar2 = UnityEngine.Resources::Load(0,uVar2,0);
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar3 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar3 != 0)) {
    UnityEngine.Transform::get_position(&uStack_30,iVar3,0);
    if ((*(int *)(param_1 + 0x40) != 0) &&
       (iVar3 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar3 != 0)) {
      UnityEngine.Transform::get_rotation(&uStack_40,iVar3,0);
      uStack_58 = uStack_28;
      uStack_54 = uStack_40;
      uStack_50 = uStack_3c;
      uStack_4c = uStack_38;
      uStack_48 = uStack_34;
      uStack_44 = 0;
      uVar2 = UnityEngine.Object::Instantiate(0,uVar2,uStack_30,uStack_2c);
      uVar2 = func_0x000d4d90(uVar2,*(undefined4 *)PTR_DAT_0127c750);
      *(undefined4 *)(param_1 + 0x28) = uVar2;
      uVar2 = WeaponResourceConfig::RotateGun(uVar2,uVar2,*(undefined4 *)(param_1 + 0x50));
      uVar2 = WeaponResourceConfig::GetWeaponRenderers
                        (uVar2,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x50));
      *(undefined4 *)(param_1 + 0xd8) = uVar2;
      return uVar2;
    }
  }
  func_0x00e899f0();
  uStack_5c = 0xd884d;
  piStack_60 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc88 == '\0') {
    uVar2 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar2;
    cRam0141cc88 = '\x01';
  }
  if ((extraout_r1 == 0) ||
     (iVar3 = UnityEngine.GameObject::get_transform(extraout_r1,0), puVar1 = PTR_DAT_0127d490,
     iVar3 == 0)) goto LAB_000d8904;
  uVar2 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d490,0);
  if (extraout_r2 < 0x27) {
    if (extraout_r2 - 0x18U < 2) goto LAB_000d88c4;
    if (extraout_r2 != 0x16) {
      if (extraout_r2 != 0x17) {
        return uVar2;
      }
      iVar3 = UnityEngine.GameObject::get_transform(extraout_r1,0);
      if (iVar3 == 0) goto LAB_000d8904;
      iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0);
      if (iVar3 == 0) {
        uVar2 = func_0x00e899f0();
        return uVar2;
      }
      goto LAB_000d88d8;
    }
    iVar3 = UnityEngine.GameObject::get_transform(extraout_r1,0);
    if (iVar3 == 0) goto LAB_000d8904;
    uVar2 = 2;
  }
  else {
    if (extraout_r2 != 0x27) {
      return uVar2;
    }
LAB_000d88c4:
    iVar3 = UnityEngine.GameObject::get_transform(extraout_r1,0);
    if (iVar3 == 0) goto LAB_000d8904;
    uVar2 = 1;
  }
  iVar3 = UnityEngine.Transform::GetChild(iVar3,uVar2,0);
  if (iVar3 != 0) {
LAB_000d88d8:
    uVar2 = *(undefined4 *)puVar1;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam01424b30)(iVar3,uVar2);
    return uVar2;
  }
LAB_000d8904:
  iVar3 = func_0x00e899f0();
  uStack_70 = 0xd8909;
  ppiStack_74 = &piStack_60;
  DamageBoothByArmor();
  if (*(int *)(iVar3 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x80));
    iVar4 = Player::GetSkills(*(int *)(iVar3 + 0x40),0);
    if (iVar4 != 0) {
      uVar2 = PlayerSkill::GetSkill(iVar4,0x31,0);
      uVar6 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar6 = FloatVectorMult(unaff_d8,uVar6,2,0x20);
      *(int *)(iVar3 + 0x80) = (int)uVar6;
      return uVar2;
    }
  }
  func_0x00e899f0();
  uStack_84 = 0xd8951;
  uStack_94 = unaff_d8;
  iStack_8c = iVar3;
  pppiStack_88 = &ppiStack_74;
  uVar2 = GetDamageAfterBoothByArmor();
  if (extraout_r1_00 == 0) {
    uVar2 = func_0x00e899f0();
    uStack_98 = 0xd898d;
    iStack_a0 = extraout_r1_00;
    pppiStack_9c = (int ***)&pppiStack_88;
    GunOff();
    func_0x00e97d5c(&uStack_a8,5,uVar2);
    uVar2 = (*(code *)*puStack_a4)(uStack_a8);
    return uVar2;
  }
  uVar5 = PlayerSkill::GetSkill(extraout_r1_00,0x31,0);
  uVar6 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
  uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar6,2,0x20);
  return (int)uVar6;
}



// int32_t Weapon__get_DamageLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddbf0

undefined4 Weapon::get_DamageLevel(int param_1)

{
  return *(undefined4 *)(param_1 + 0xdc);
}



// void Weapon__set_DamageLevel (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xddbf8

void Weapon::set_DamageLevel(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xdc) = param_2;
  return;
}



// int32_t Weapon__get_FrequencyLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc00

undefined4 Weapon::get_FrequencyLevel(int param_1)

{
  return *(undefined4 *)(param_1 + 0xe0);
}



// void Weapon__set_FrequencyLevel (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xddc08

void Weapon::set_FrequencyLevel(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  return;
}



// int32_t Weapon__get_AccuracyLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc10

undefined4 Weapon::get_AccuracyLevel(int param_1)

{
  return *(undefined4 *)(param_1 + 0xe4);
}



// void Weapon__set_AccuracyLevel (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xddc18

void Weapon::set_AccuracyLevel(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xe4) = param_2;
  return;
}



// WeaponConfig_o* Weapon__get_WConf (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc20

undefined4 Weapon::get_WConf(int param_1)

{
  return *(undefined4 *)(param_1 + 0xe8);
}



// void Weapon__set_WConf (Weapon_o* __this, WeaponConfig_o* value, const MethodInfo* method);
// RVA 0xddc28

void Weapon::set_WConf(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  return;
}



// bool Weapon__get_IsSelectedForBattle (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc30

undefined1 Weapon::get_IsSelectedForBattle(int param_1)

{
  return *(undefined1 *)(param_1 + 0xec);
}



// void Weapon__StopFire (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc38

void Weapon::StopFire(void)

{
  return;
}



// void Weapon__set_Adjuster (Weapon_o* __this, WeaponAdjuster_o* value, const MethodInfo* method);
// RVA 0xddc3c

void Weapon::set_Adjuster(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf0) = param_2;
  return;
}



// System_String_o* Weapon__get_FireSoundName (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc44

undefined4 Weapon::get_FireSoundName(int param_1)

{
  return *(undefined4 *)(param_1 + 0xf4);
}



// void Weapon__set_FireSoundName (Weapon_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0xddc4c

void Weapon::set_FireSoundName(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf4) = param_2;
  return;
}



// System_String_o* Weapon__get_ExplodeSoundName (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc54

undefined4 Weapon::get_ExplodeSoundName(int param_1)

{
  return *(undefined4 *)(param_1 + 0xf8);
}



// void Weapon__set_ExplodeSoundName (Weapon_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0xddc5c

void Weapon::set_ExplodeSoundName(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf8) = param_2;
  return;
}



// bool Weapon__GetWaitForAttackAnimationStop (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc64

undefined1 Weapon::GetWaitForAttackAnimationStop(int param_1)

{
  return *(undefined1 *)(param_1 + 0xd4);
}



// int32_t Weapon__get_AimID (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc6c

undefined4 Weapon::get_AimID(int param_1)

{
  return *(undefined4 *)(param_1 + 0xfc);
}



// void Weapon__set_AimID (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xddc74

void Weapon::set_AimID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xfc) = param_2;
  return;
}



// int32_t Weapon__get_GunID (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc7c

undefined4 Weapon::get_GunID(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



// void Weapon__set_GunID (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xddc80

void Weapon::set_GunID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return;
}



// uint8_t Weapon__get_DisplayOrder (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc84

undefined1 Weapon::get_DisplayOrder(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc1);
}



// void Weapon__set_DisplayOrder (Weapon_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0xddc8c

void Weapon::set_DisplayOrder(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc1) = param_2;
  return;
}



// bool Weapon__IsTypeOfLoopShootingWeapon (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddc94

undefined4 Weapon::IsTypeOfLoopShootingWeapon(void)

{
  return 1;
}



// void Weapon__EnableGunObject (Weapon_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0xddc98

undefined4 Weapon::EnableGunObject(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    return *(undefined4 *)(iVar1 + 0x100);
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam01423ea0)(iVar1,param_2 != 0);
  return uVar2;
}



// System_String_o* Weapon__get_Info (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddcb8

undefined4 Weapon::get_Info(int param_1)

{
  return *(undefined4 *)(param_1 + 0x100);
}



// void Weapon__set_Name (Weapon_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0xddcc0

void Weapon::set_Name(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x100) = param_2;
  return;
}



// int32_t Weapon__get_Price (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddcc8

undefined4 Weapon::get_Price(int param_1)

{
  return *(undefined4 *)(param_1 + 0xb8);
}



// int32_t Weapon__get_Mithril (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddcd0

undefined4 Weapon::get_Mithril(int param_1)

{
  return *(undefined4 *)(param_1 + 0xbc);
}



// uint8_t Weapon__get_Level (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddcd8

undefined1 Weapon::get_Level(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc2);
}



// void Weapon__set_Level (Weapon_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0xddce0

void Weapon::set_Level(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc2) = param_2;
  return;
}



// float Weapon__get_Accuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddce8

undefined4 Weapon::get_Accuracy(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa0);
}



// void Weapon__set_Accuracy (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0xddcf0

void Weapon::set_Accuracy(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  return;
}



// UnityEngine_GameObject_o* Weapon__get_Gun (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddcf8

undefined4 Weapon::get_Gun(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// void Weapon__set_Gun (Weapon_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0xddcfc

void Weapon::set_Gun(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



// UnityEngine_Vector3_o Weapon__get_Center (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddd00

void Weapon::get_Center(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0xc4);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0xcc);
  *param_1 = uVar1;
  return;
}



// void Weapon__set_Center (Weapon_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0xddd10

void Weapon::set_Center(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xc4) = param_2;
  *(undefined4 *)(param_1 + 200) = param_3;
  *(undefined4 *)(param_1 + 0xcc) = param_4;
  return;
}



// void Weapon__DoLogic (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddd1c

void Weapon::DoLogic(void)

{
  return;
}



// void Weapon__LoadConfig (Weapon_o* __this, uint8_t ownedState, const MethodInfo* method);
// RVA 0xddd20

undefined4 Weapon::LoadConfig(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int unaff_r6;
  uint uVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 uVar15;
  undefined8 unaff_d8;
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int ****ppppiStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  int ***pppiStack_84;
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
  int iStack_54;
  undefined4 uStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  iVar11 = 0x141cc40;
  if (cRam0141cc40 == '\0') {
    unaff_r6 = 1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x283);
    cRam0141cc40 = '\x01';
    *(undefined4 *)PTR_DAT_0127d590 = uVar6;
  }
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar11 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar11 != 0) {
    uVar6 = extraout_s0;
    if (*(uint *)(iVar11 + 0xc) < 0xe) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127c380;
    unaff_r6 = *(int *)(iVar11 + 0x44);
    if (unaff_r6 == 0) {
      return uVar6;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x50);
    iVar11 = *(int *)PTR_DAT_0127c380;
    if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
      if (*(int *)(iVar11 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar11 = *(int *)puVar1;
    }
    uStack_2c = 0;
    iStack_28 = 0;
    uVar6 = UnitDataTable::GetData(unaff_r6,uVar6,0,**(undefined4 **)(iVar11 + 0x50));
    *(undefined4 *)(param_1 + 0x100) = uVar6;
    uStack_2c = 0;
    iStack_28 = 0;
    uVar6 = UnitDataTable::GetData(unaff_r6,*(undefined4 *)(param_1 + 0x50),1,0);
    uVar14 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    *(int *)(param_1 + 0x80) = (int)uVar14;
    uStack_2c = 0;
    iStack_28 = 0;
    sVar5 = UnitDataTable::GetData((int)uVar14,unaff_r6,*(undefined4 *)(param_1 + 0x50),2,0);
    uVar14 = FixedToFP(CONCAT44((int)sVar5,(int)sVar5),0,0,0,0x20);
    *(float *)(param_1 + 0x98) = (float)uVar14 / fRam000e1fd0;
    uStack_2c = 0;
    iStack_28 = 0;
    uVar6 = UnitDataTable::GetData(unaff_r6,*(undefined4 *)(param_1 + 0x50),3,0);
    uVar14 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    *(int *)(param_1 + 0x5c) = (int)uVar14;
    uStack_2c = 0;
    iStack_28 = 0;
    cVar2 = UnitDataTable::GetData((int)uVar14,unaff_r6,*(undefined4 *)(param_1 + 0x50),4,0);
    unaff_d8 = 0x4120000041200000;
    uVar14 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    *(float *)(param_1 + 0x60) = (float)uVar14 / 10.0;
    uStack_2c = 0;
    iStack_28 = 0;
    uVar6 = UnitDataTable::GetData(unaff_r6,*(undefined4 *)(param_1 + 0x50),5,0);
    uVar14 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    *(int *)(param_1 + 0x88) = (int)uVar14;
    uStack_2c = 0;
    iStack_28 = 0;
    cVar2 = UnitDataTable::GetData((int)uVar14,unaff_r6,*(undefined4 *)(param_1 + 0x50),6,0);
    uVar14 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    *(float *)(param_1 + 0x90) = (float)uVar14 / 10.0;
    uStack_2c = 0;
    iStack_28 = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,*(undefined4 *)(param_1 + 0x50),7,0);
    uVar14 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    *(float *)(param_1 + 0xa8) = (float)uVar14 / 10.0;
    uStack_2c = 0;
    iStack_28 = 0;
    sVar5 = UnitDataTable::GetData(unaff_r6,*(undefined4 *)(param_1 + 0x50),8,0);
    *(int *)(param_1 + 0xa4) = (int)sVar5;
    uStack_2c = 0;
    iStack_28 = 0;
    uVar6 = UnitDataTable::GetData(unaff_r6,*(undefined4 *)(param_1 + 0x50),9,0);
    *(undefined4 *)(param_1 + 0xb8) = uVar6;
    uStack_2c = 0;
    iStack_28 = 0;
    uVar6 = UnitDataTable::GetData(unaff_r6,*(undefined4 *)(param_1 + 0x50),10,0);
    *(undefined4 *)(param_1 + 0xbc) = uVar6;
    uStack_2c = 0;
    iStack_28 = 0;
    uVar3 = UnitDataTable::GetData(unaff_r6,*(undefined4 *)(param_1 + 0x50),0xd,0);
    *(undefined1 *)(param_1 + 0xc0) = uVar3;
    uStack_2c = 0;
    iStack_28 = 0;
    bVar4 = UnitDataTable::GetData(unaff_r6,*(undefined4 *)(param_1 + 0x50),0xe,0);
    *(uint *)(param_1 + 0xfc) = (uint)bVar4;
    uStack_2c = 0;
    iStack_28 = 0;
    uVar3 = UnitDataTable::GetData(unaff_r6,*(undefined4 *)(param_1 + 0x50),0xf,0);
    *(undefined1 *)(param_1 + 0xc1) = uVar3;
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x60);
    puVar1 = PTR_DAT_0127d590;
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x88);
    iVar11 = *(int *)puVar1;
    uVar6 = extraout_s0_00;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      uVar6 = func_0x00e97f1c();
      iVar11 = *(int *)puVar1;
    }
    iVar7 = **(int **)(iVar11 + 0x50);
    iVar11 = 0;
    if (iVar7 != 0) {
      uVar13 = *(uint *)(param_1 + 0x50);
      if (*(uint *)(iVar7 + 0xc) <= uVar13) {
        func_0x00e89b48();
        uVar6 = func_0x00e89944();
      }
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar7 + uVar13 * 4 + 0x10);
      if (param_2 == 0 || param_2 == 0xf) {
        return uVar6;
      }
      iVar11 = 0;
      do {
        uVar6 = Upgrade(param_1);
        iVar11 = iVar11 + 1;
      } while (iVar11 < param_2);
      return uVar6;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_30 = 0xe1fcf;
  uVar6 = 0x141cc4c;
  uStack_44 = unaff_d8;
  iStack_3c = iVar11;
  iStack_38 = param_1;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc4c == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141cc4c = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if (iVar11 != 0) {
    iVar8 = GameApp::GetUserState(iVar11,0);
    iVar11 = 0;
    if (iVar8 != 0) {
      iVar11 = *(int *)(iVar8 + 0x5c);
    }
    if (iVar8 != 0 && iVar11 != 0) {
      uVar15 = *(undefined4 *)(iVar7 + 0x80);
      uVar6 = WeaponUpgrade::GetDamage(iVar11,*(undefined1 *)(iVar7 + 0xc2));
      uVar14 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_s3,*(undefined4 *)(iVar7 + 0x84)),2,0x20);
      uVar14 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar15),
                              CONCAT44(extraout_s1,(float)uVar14 / fRam000e2094),2);
      *(int *)(iVar7 + 0x80) = (int)uVar14;
      *(char *)(iVar7 + 0xc2) = *(char *)(iVar7 + 0xc2) + '\x01';
      *(int *)(iVar7 + 0xdc) = *(int *)(iVar7 + 0xdc) + 1;
      return (int)uVar14;
    }
  }
  uVar15 = func_0x00e899f0();
  uStack_48 = 0xe2093;
  uStack_50 = 0x141cc4c;
  uVar13 = extraout_r2 - 0x16;
  iStack_54 = iVar7;
  ppiStack_4c = &piStack_34;
  if (uVar13 < 0x19) {
    if ((1 << (uVar13 & 0xff) & 0x18a064fU) != 0) {
      return uVar15;
    }
    if (uVar13 == 0xe) {
      if (extraout_r1 != 0) {
        uVar6 = 0;
        iVar11 = UnityEngine.GameObject::get_transform(extraout_r1,0);
        uStack_5c = 0;
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_7c = 0;
        UnityEngine.Vector3::_ctor(&uStack_60,0,0x42b40000,0xc2b40000);
        iVar7 = 0;
        if (iVar11 != 0) {
          puVar10 = &uStack_60;
          goto LAB_000e2148;
        }
      }
    }
    else {
      if (uVar13 != 0x16) goto LAB_000e211e;
      if (extraout_r1 != 0) {
        uVar6 = 0;
        iVar11 = UnityEngine.GameObject::get_transform(extraout_r1,0);
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_64 = 0;
        uStack_7c = 0;
        UnityEngine.Vector3::_ctor(&uStack_6c,0x42b40000,0,0);
        iVar7 = 0;
        if (iVar11 != 0) {
          puVar10 = &uStack_6c;
          goto LAB_000e2148;
        }
      }
    }
  }
  else {
LAB_000e211e:
    if (extraout_r1 != 0) {
      uVar6 = 0;
      iVar11 = UnityEngine.GameObject::get_transform(extraout_r1,0);
      uStack_74 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_7c = 0;
      UnityEngine.Vector3::_ctor(&uStack_78,0x43870000,0,0);
      iVar7 = 0;
      if (iVar11 != 0) {
        puVar10 = &uStack_78;
LAB_000e2148:
        uStack_7c = 0;
        uVar6 = UnityEngine.Transform::Rotate(iVar11,*puVar10,puVar10[1],puVar10[2]);
        return uVar6;
      }
    }
  }
  func_0x00e899f0();
  uStack_80 = 0xe215b;
  iStack_90 = iVar7;
  uStack_8c = uVar6;
  iStack_88 = unaff_r6;
  pppiStack_84 = &ppiStack_4c;
  if (cRam0141cc84 == '\0') {
    uVar6 = func_0x00e8e7f8(0x4b6);
    *(undefined4 *)PTR_DAT_0127d564 = uVar6;
    uVar6 = func_0x00e8e864(0x800002b6);
    *(undefined4 *)PTR_DAT_0127d560 = uVar6;
    uVar6 = func_0x00e8e864(0x800002b7);
    *(undefined4 *)PTR_DAT_0127d55c = uVar6;
    uVar6 = func_0x00e8f1d0(0x645);
    *(undefined4 *)PTR_DAT_0127d5f8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x646);
    *(undefined4 *)PTR_DAT_0127d5fc = uVar6;
    uVar6 = func_0x00e8f1d0(0x581);
    *(undefined4 *)PTR_DAT_0127d5b0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x647);
    *(undefined4 *)PTR_DAT_0127d600 = uVar6;
    uVar6 = func_0x00e8f1d0(0x648);
    *(undefined4 *)PTR_DAT_0127d604 = uVar6;
    uVar6 = func_0x00e8f1d0(0x610);
    *(undefined4 *)PTR_DAT_0127d494 = uVar6;
    uVar6 = func_0x00e8f1d0(0x611);
    *(undefined4 *)PTR_DAT_0127d498 = uVar6;
    uVar6 = func_0x00e8f1d0(0x649);
    *(undefined4 *)PTR_DAT_0127d608 = uVar6;
    uVar6 = func_0x00e8f1d0(0x64a);
    *(undefined4 *)PTR_DAT_0127d60c = uVar6;
    uVar6 = func_0x00e8f1d0(0x64b);
    *(undefined4 *)PTR_DAT_0127d610 = uVar6;
    uVar6 = func_0x00e8f1d0(0x64c);
    *(undefined4 *)PTR_DAT_0127d614 = uVar6;
    uVar6 = func_0x00e8f1d0(0x64d);
    *(undefined4 *)PTR_DAT_0127d618 = uVar6;
    uVar6 = func_0x00e8f1d0(0x64e);
    *(undefined4 *)PTR_DAT_0127d61c = uVar6;
    uVar6 = func_0x00e8f1d0(0x64f);
    *(undefined4 *)PTR_DAT_0127d620 = uVar6;
    uVar6 = func_0x00e8f1d0(0x650);
    *(undefined4 *)PTR_DAT_0127d624 = uVar6;
    uVar6 = func_0x00e8f1d0(0x651);
    *(undefined4 *)PTR_DAT_0127d628 = uVar6;
    uVar6 = func_0x00e8f1d0(0x652);
    *(undefined4 *)PTR_DAT_0127d62c = uVar6;
    uVar6 = func_0x00e8f1d0(0x653);
    *(undefined4 *)PTR_DAT_0127d630 = uVar6;
    uVar6 = func_0x00e8f1d0(0x654);
    *(undefined4 *)PTR_DAT_0127d634 = uVar6;
    uVar6 = func_0x00e8f1d0(0x655);
    *(undefined4 *)PTR_DAT_0127d638 = uVar6;
    cRam0141cc84 = '\x01';
  }
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d564);
  System.Collections.Generic.List<Cookie>::_ctor(iVar7,*(undefined4 *)PTR_DAT_0127d560);
  iVar11 = extraout_r1_00;
  uVar6 = extraout_r2_00;
  switch(extraout_r2_00) {
  case 0x18:
  case 0x19:
    if (((extraout_r1_00 != 0) &&
        (iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar8 != 0)) &&
       (iVar8 = UnityEngine.Transform::GetChild(iVar8,1,0), iVar8 != 0)) {
      iVar11 = UnityEngine.Component::get_renderer(iVar8,0);
code_r0x000e2418:
      if (iVar7 != 0) goto code_r0x000e2420;
    }
    break;
  default:
    if (extraout_r1_00 != 0) {
      iVar11 = UnityEngine.GameObject::get_renderer(extraout_r1_00,0);
      goto code_r0x000e2418;
    }
    break;
  case 0x1c:
    if ((((extraout_r1_00 == 0) ||
         (iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar8 == 0)) ||
        (iVar8 = UnityEngine.Transform::GetChild(iVar8,0,0), iVar8 == 0)) ||
       (uVar6 = UnityEngine.Component::get_renderer(iVar8,0), iVar7 == 0)) break;
    func_0x00e97d5c(&uStack_98,0x16,iVar7);
    (*(code *)*puStack_94)(uStack_98,uVar6);
    iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
    if (iVar8 == 0) break;
    iVar8 = UnityEngine.Transform::GetChild(iVar8,1,0);
    if (iVar8 == 0) {
      func_0x00e899f0();
      goto code_r0x000e249a;
    }
code_r0x000e2b3a:
    iVar11 = UnityEngine.Component::get_renderer(iVar8,0);
    func_0x00e97d5c(&uStack_98,0x16,iVar7);
    (*(code *)*puStack_94)(uStack_98,iVar11);
    if (iVar7 != 0) {
LAB_000e2b5a:
      uVar6 = System.Collections.Generic.List<string>::ToArray
                        (iVar7,*(undefined4 *)PTR_DAT_0127d55c);
      return uVar6;
    }
    goto code_r0x000e2b76;
  case 0x1f:
code_r0x000e249a:
    if (((extraout_r1_00 != 0) &&
        (iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar8 != 0)) &&
       (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d5f8,0), iVar8 != 0)) {
      iVar11 = UnityEngine.Component::get_renderer(iVar8,0);
      if (iVar7 == 0) {
        func_0x00e899f0();
        goto code_r0x000e24d8;
      }
code_r0x000e2420:
      func_0x00e97d5c(&uStack_98,0x16,iVar7);
      (*(code *)*puStack_94)(uStack_98,iVar11);
      goto LAB_000e2b5a;
    }
    break;
  case 0x20:
code_r0x000e24d8:
    if (((iVar11 != 0) && (iVar8 = UnityEngine.GameObject::get_transform(iVar11,0), iVar8 != 0)) &&
       (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d5fc,0), iVar8 != 0)) {
      iVar11 = UnityEngine.Component::get_renderer(iVar8,0);
      if (iVar7 != 0) goto code_r0x000e2420;
      func_0x00e899f0();
      goto code_r0x000e2516;
    }
    break;
  case 0x24:
code_r0x000e2516:
    if ((iVar11 != 0) && (uVar6 = UnityEngine.GameObject::get_renderer(iVar11,0), iVar7 != 0)) {
      func_0x00e97d5c(&uStack_98,0x16,iVar7);
      (*(code *)*puStack_94)(uStack_98,uVar6);
      iVar8 = UnityEngine.GameObject::get_transform(iVar11,0);
      if ((iVar8 != 0) && (iVar8 = UnityEngine.Transform::GetChild(iVar8,0,0), iVar8 != 0)) {
        iVar8 = UnityEngine.Transform::GetChild(iVar8,0,0);
        if (iVar8 != 0) goto code_r0x000e2b3a;
        func_0x00e899f0();
        goto code_r0x000e256e;
      }
    }
    break;
  case 0x25:
code_r0x000e256e:
    if ((iVar11 != 0) && (uVar6 = UnityEngine.GameObject::get_renderer(iVar11,0), iVar7 != 0)) {
      func_0x00e97d5c(&uStack_98,0x16,iVar7);
      (*(code *)*puStack_94)(uStack_98,uVar6);
      iVar8 = UnityEngine.GameObject::get_transform(iVar11,0);
      if ((iVar8 != 0) &&
         ((iVar8 = UnityEngine.Transform::GetChild(iVar8,0,0), iVar8 != 0 &&
          (iVar8 = UnityEngine.Transform::GetChild(iVar8,0,0), iVar8 != 0)))) {
        uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
        func_0x00e97d5c(&uStack_98,0x16,iVar7);
        (*(code *)*puStack_94)(uStack_98,uVar6);
        iVar8 = UnityEngine.GameObject::get_transform(iVar11,0);
        if ((iVar8 != 0) && (iVar8 = UnityEngine.Transform::GetChild(iVar8,0,0), iVar8 != 0)) {
          iVar8 = UnityEngine.Transform::GetChild(iVar8,1,0);
          if (iVar8 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e260c;
        }
      }
    }
    break;
  case 0x27:
code_r0x000e260c:
    if ((((iVar11 != 0) && (iVar8 = UnityEngine.GameObject::get_transform(iVar11,0), iVar8 != 0)) &&
        (iVar8 = UnityEngine.Transform::GetChild(iVar8,1,0), iVar8 != 0)) &&
       (uVar6 = UnityEngine.Component::get_renderer(iVar8,0), iVar7 != 0)) {
      func_0x00e97d5c(&uStack_98,0x16,iVar7);
      (*(code *)*puStack_94)(uStack_98,uVar6);
      iVar8 = UnityEngine.GameObject::get_transform(iVar11,0);
      if (((iVar8 != 0) && (iVar8 = UnityEngine.Transform::GetChild(iVar8,1,0), iVar8 != 0)) &&
         (iVar8 = UnityEngine.Transform::GetChild(iVar8,0,0), iVar8 != 0)) goto code_r0x000e2b3a;
    }
    break;
  case 0x29:
    if ((((extraout_r1_00 != 0) &&
         (iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar8 != 0)) &&
        (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d5b0,0), iVar8 != 0))
       && (uVar6 = UnityEngine.Component::get_renderer(iVar8,0), iVar7 != 0)) {
      func_0x00e97d5c(&uStack_98,0x16,iVar7);
      (*(code *)*puStack_94)(uStack_98,uVar6);
      iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
      if ((iVar8 != 0) &&
         (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d600,0), iVar8 != 0))
      {
        uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
        func_0x00e97d5c(&uStack_98,0x16,iVar7);
        (*(code *)*puStack_94)(uStack_98,uVar6);
        iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
        if (iVar8 != 0) {
          iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d604,0);
          if (iVar8 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e273c;
        }
      }
    }
    break;
  case 0x2b:
code_r0x000e273c:
    if ((extraout_r1_00 != 0) &&
       (uVar6 = UnityEngine.GameObject::get_renderer(extraout_r1_00,0), iVar7 != 0)) {
      func_0x00e97d5c(&uStack_98,0x16,iVar7);
      (*(code *)*puStack_94)(uStack_98,uVar6);
      iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
      if ((iVar8 != 0) &&
         ((iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d494,0), iVar8 != 0
          && (iVar8 = UnityEngine.Transform::GetChild(iVar8,0,0), iVar8 != 0)))) {
        uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
        func_0x00e97d5c(&uStack_98,0x16,iVar7);
        (*(code *)*puStack_94)(uStack_98,uVar6);
        iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
        if ((iVar8 != 0) &&
           (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d498,0), iVar8 != 0
           )) {
          iVar8 = UnityEngine.Transform::GetChild(iVar8,0,0);
          if (iVar8 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e27f2;
        }
      }
    }
    break;
  case 0x2d:
code_r0x000e27f2:
    if ((((extraout_r1_00 != 0) &&
         (iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar8 != 0)) &&
        (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d608,0), iVar8 != 0))
       && (uVar6 = UnityEngine.Component::get_renderer(iVar8,0), iVar7 != 0)) {
      func_0x00e97d5c(&uStack_98,0x16,iVar7);
      (*(code *)*puStack_94)(uStack_98,uVar6);
      iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
      if ((iVar8 != 0) &&
         (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d60c,0), iVar8 != 0))
      {
        uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
        func_0x00e97d5c(&uStack_98,0x16,iVar7);
        (*(code *)*puStack_94)(uStack_98,uVar6);
        iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
        if ((iVar8 != 0) &&
           (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d610,0), iVar8 != 0
           )) {
          uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
          func_0x00e97d5c(&uStack_98,0x16,iVar7);
          (*(code *)*puStack_94)(uStack_98,uVar6);
          iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
          if ((iVar8 != 0) &&
             (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d614,0),
             iVar8 != 0)) {
            uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
            func_0x00e97d5c(&uStack_98,0x16,iVar7);
            (*(code *)*puStack_94)(uStack_98,uVar6);
            iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
            if ((iVar8 != 0) &&
               (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d618,0),
               iVar8 != 0)) {
              uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
              func_0x00e97d5c(&uStack_98,0x16,iVar7);
              (*(code *)*puStack_94)(uStack_98,uVar6);
              iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
              if ((iVar8 != 0) &&
                 (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d61c,0),
                 iVar8 != 0)) {
                uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
                func_0x00e97d5c(&uStack_98,0x16,iVar7);
                (*(code *)*puStack_94)(uStack_98,uVar6);
                iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
                if (iVar8 != 0) {
                  iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d620,0);
                  if (iVar8 != 0) goto code_r0x000e2b3a;
                  func_0x00e899f0();
                  goto code_r0x000e29c2;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x2e:
code_r0x000e29c2:
    if ((((extraout_r1_00 != 0) &&
         (iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar8 != 0)) &&
        (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d624,0), iVar8 != 0))
       && (uVar6 = UnityEngine.Component::get_renderer(iVar8,0), iVar7 != 0)) {
      func_0x00e97d5c(&uStack_98,0x16,iVar7);
      (*(code *)*puStack_94)(uStack_98,uVar6);
      iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
      if ((iVar8 != 0) &&
         (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d628,0), iVar8 != 0))
      {
        uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
        func_0x00e97d5c(&uStack_98,0x16,iVar7);
        (*(code *)*puStack_94)(uStack_98,uVar6);
        iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
        if ((iVar8 != 0) &&
           (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d62c,0), iVar8 != 0
           )) {
          uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
          func_0x00e97d5c(&uStack_98,0x16,iVar7);
          (*(code *)*puStack_94)(uStack_98,uVar6);
          iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
          if ((iVar8 != 0) &&
             (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d630,0),
             iVar8 != 0)) {
            uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
            func_0x00e97d5c(&uStack_98,0x16,iVar7);
            (*(code *)*puStack_94)(uStack_98,uVar6);
            iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
            if ((iVar8 != 0) &&
               (iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d634,0),
               iVar8 != 0)) {
              uVar6 = UnityEngine.Component::get_renderer(iVar8,0);
              func_0x00e97d5c(&uStack_98,0x16,iVar7);
              (*(code *)*puStack_94)(uStack_98,uVar6);
              iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
              if (iVar8 != 0) {
                iVar8 = UnityEngine.Transform::Find(iVar8,*(undefined4 *)PTR_DAT_0127d638,0);
                if (iVar8 == 0) goto code_r0x000e2b7a;
                goto code_r0x000e2b3a;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
code_r0x000e2b76:
  func_0x00e899f0();
code_r0x000e2b7a:
  iVar8 = func_0x00e899f0();
  uStack_9c = 0xe2b7f;
  iStack_ac = iVar7;
  iStack_a8 = iVar11;
  uStack_a4 = uVar6;
  ppppiStack_a0 = &pppiStack_84;
  if (cRam0141cc48 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8f1d0(0x5ef);
    cRam0141cc48 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar6;
  }
  uStack_b0 = *(undefined4 *)(iVar8 + 0x50);
  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_b0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127d5b4,uVar6,0);
  uVar6 = UnityEngine.Resources::Load(0,uVar6,0);
  piVar9 = (int *)UnityEngine.Object::Instantiate(0,uVar6,0);
  piVar12 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
    piVar12 = piVar9;
  }
  *(int **)(iVar8 + 0x28) = piVar12;
  uVar6 = WeaponResourceConfig::RotateGunInUI(piVar9,piVar12,*(undefined4 *)(iVar8 + 0x50));
  uVar6 = WeaponResourceConfig::GetWeaponRenderers
                    (uVar6,*(undefined4 *)(iVar8 + 0x28),*(undefined4 *)(iVar8 + 0x50));
  *(undefined4 *)(iVar8 + 0xd8) = uVar6;
  return extraout_s0_01;
}



// void Weapon__Upgrade (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddfd4

undefined4 Weapon::Upgrade(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 uVar9;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  
  piVar8 = (int *)((int)register0x00000054 + -8);
  uVar7 = 0x141cc4c;
  if (cRam0141cc4c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc4c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if (iVar1 != 0) {
    iVar2 = GameApp::GetUserState(iVar1,0);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x5c);
    }
    if (iVar2 != 0 && iVar1 != 0) {
      uVar9 = *(undefined4 *)(param_1 + 0x80);
      uVar7 = WeaponUpgrade::GetDamage(iVar1,*(undefined1 *)(param_1 + 0xc2));
      uVar10 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x84)),2,0x20);
      uVar10 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar9),
                              CONCAT44(extraout_s1,(float)uVar10 / fRam000e2094),2);
      *(int *)(param_1 + 0x80) = (int)uVar10;
      *(char *)(param_1 + 0xc2) = *(char *)(param_1 + 0xc2) + '\x01';
      *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
      return (int)uVar10;
    }
  }
  uVar9 = func_0x00e899f0();
  iStack_1c = 0xe2093;
  uStack_24 = 0x141cc4c;
  uVar3 = extraout_r2 - 0x16;
  iStack_28 = param_1;
  piStack_20 = piVar8;
  if (uVar3 < 0x19) {
    if ((1 << (uVar3 & 0xff) & 0x18a064fU) != 0) {
      return uVar9;
    }
    if (uVar3 == 0xe) {
      if (extraout_r1 != 0) {
        uVar7 = 0;
        iVar1 = UnityEngine.GameObject::get_transform(extraout_r1,0);
        uStack_30 = 0;
        uStack_34 = 0;
        uStack_2c = 0;
        uStack_50 = 0;
        UnityEngine.Vector3::_ctor(&uStack_34,0,0x42b40000,0xc2b40000);
        param_1 = 0;
        if (iVar1 != 0) {
          puVar6 = &uStack_34;
          goto LAB_000e2148;
        }
      }
    }
    else {
      if (uVar3 != 0x16) goto LAB_000e211e;
      if (extraout_r1 != 0) {
        uVar7 = 0;
        iVar1 = UnityEngine.GameObject::get_transform(extraout_r1,0);
        uStack_3c = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_50 = 0;
        UnityEngine.Vector3::_ctor(&uStack_40,0x42b40000,0,0);
        param_1 = 0;
        if (iVar1 != 0) {
          puVar6 = &uStack_40;
          goto LAB_000e2148;
        }
      }
    }
  }
  else {
LAB_000e211e:
    if (extraout_r1 != 0) {
      uVar7 = 0;
      iVar1 = UnityEngine.GameObject::get_transform(extraout_r1,0);
      uStack_48 = 0;
      uStack_4c = 0;
      uStack_44 = 0;
      uStack_50 = 0;
      UnityEngine.Vector3::_ctor(&uStack_4c,0x43870000,0,0);
      param_1 = 0;
      if (iVar1 != 0) {
        puVar6 = &uStack_4c;
LAB_000e2148:
        uStack_50 = 0;
        uVar7 = UnityEngine.Transform::Rotate(iVar1,*puVar6,puVar6[1],puVar6[2]);
        return uVar7;
      }
    }
  }
  func_0x00e899f0();
  uStack_54 = 0xe215b;
  iStack_64 = param_1;
  uStack_60 = uVar7;
  ppiStack_58 = &piStack_20;
  if (cRam0141cc84 == '\0') {
    uVar7 = func_0x00e8e7f8(0x4b6);
    *(undefined4 *)PTR_DAT_0127d564 = uVar7;
    uVar7 = func_0x00e8e864(0x800002b6);
    *(undefined4 *)PTR_DAT_0127d560 = uVar7;
    uVar7 = func_0x00e8e864(0x800002b7);
    *(undefined4 *)PTR_DAT_0127d55c = uVar7;
    uVar7 = func_0x00e8f1d0(0x645);
    *(undefined4 *)PTR_DAT_0127d5f8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x646);
    *(undefined4 *)PTR_DAT_0127d5fc = uVar7;
    uVar7 = func_0x00e8f1d0(0x581);
    *(undefined4 *)PTR_DAT_0127d5b0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x647);
    *(undefined4 *)PTR_DAT_0127d600 = uVar7;
    uVar7 = func_0x00e8f1d0(0x648);
    *(undefined4 *)PTR_DAT_0127d604 = uVar7;
    uVar7 = func_0x00e8f1d0(0x610);
    *(undefined4 *)PTR_DAT_0127d494 = uVar7;
    uVar7 = func_0x00e8f1d0(0x611);
    *(undefined4 *)PTR_DAT_0127d498 = uVar7;
    uVar7 = func_0x00e8f1d0(0x649);
    *(undefined4 *)PTR_DAT_0127d608 = uVar7;
    uVar7 = func_0x00e8f1d0(0x64a);
    *(undefined4 *)PTR_DAT_0127d60c = uVar7;
    uVar7 = func_0x00e8f1d0(0x64b);
    *(undefined4 *)PTR_DAT_0127d610 = uVar7;
    uVar7 = func_0x00e8f1d0(0x64c);
    *(undefined4 *)PTR_DAT_0127d614 = uVar7;
    uVar7 = func_0x00e8f1d0(0x64d);
    *(undefined4 *)PTR_DAT_0127d618 = uVar7;
    uVar7 = func_0x00e8f1d0(0x64e);
    *(undefined4 *)PTR_DAT_0127d61c = uVar7;
    uVar7 = func_0x00e8f1d0(0x64f);
    *(undefined4 *)PTR_DAT_0127d620 = uVar7;
    uVar7 = func_0x00e8f1d0(0x650);
    *(undefined4 *)PTR_DAT_0127d624 = uVar7;
    uVar7 = func_0x00e8f1d0(0x651);
    *(undefined4 *)PTR_DAT_0127d628 = uVar7;
    uVar7 = func_0x00e8f1d0(0x652);
    *(undefined4 *)PTR_DAT_0127d62c = uVar7;
    uVar7 = func_0x00e8f1d0(0x653);
    *(undefined4 *)PTR_DAT_0127d630 = uVar7;
    uVar7 = func_0x00e8f1d0(0x654);
    *(undefined4 *)PTR_DAT_0127d634 = uVar7;
    uVar7 = func_0x00e8f1d0(0x655);
    *(undefined4 *)PTR_DAT_0127d638 = uVar7;
    cRam0141cc84 = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d564);
  System.Collections.Generic.List<Cookie>::_ctor(iVar2,*(undefined4 *)PTR_DAT_0127d560);
  iVar1 = extraout_r1_00;
  uVar7 = extraout_r2_00;
  switch(extraout_r2_00) {
  case 0x18:
  case 0x19:
    if (((extraout_r1_00 != 0) &&
        (iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar4 != 0)) &&
       (iVar4 = UnityEngine.Transform::GetChild(iVar4,1,0), iVar4 != 0)) {
      iVar1 = UnityEngine.Component::get_renderer(iVar4,0);
code_r0x000e2418:
      if (iVar2 != 0) goto code_r0x000e2420;
    }
    break;
  default:
    if (extraout_r1_00 != 0) {
      iVar1 = UnityEngine.GameObject::get_renderer(extraout_r1_00,0);
      goto code_r0x000e2418;
    }
    break;
  case 0x1c:
    if ((((extraout_r1_00 == 0) ||
         (iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar4 == 0)) ||
        (iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 == 0)) ||
       (uVar7 = UnityEngine.Component::get_renderer(iVar4,0), iVar2 == 0)) break;
    func_0x00e97d5c(&uStack_6c,0x16,iVar2);
    (*(code *)*puStack_68)(uStack_6c,uVar7);
    iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
    if (iVar4 == 0) break;
    iVar4 = UnityEngine.Transform::GetChild(iVar4,1,0);
    if (iVar4 == 0) {
      func_0x00e899f0();
      goto code_r0x000e249a;
    }
code_r0x000e2b3a:
    iVar1 = UnityEngine.Component::get_renderer(iVar4,0);
    func_0x00e97d5c(&uStack_6c,0x16,iVar2);
    (*(code *)*puStack_68)(uStack_6c,iVar1);
    if (iVar2 != 0) {
LAB_000e2b5a:
      uVar7 = System.Collections.Generic.List<string>::ToArray
                        (iVar2,*(undefined4 *)PTR_DAT_0127d55c);
      return uVar7;
    }
    goto code_r0x000e2b76;
  case 0x1f:
code_r0x000e249a:
    if (((extraout_r1_00 != 0) &&
        (iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar4 != 0)) &&
       (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d5f8,0), iVar4 != 0)) {
      iVar1 = UnityEngine.Component::get_renderer(iVar4,0);
      if (iVar2 == 0) {
        func_0x00e899f0();
        goto code_r0x000e24d8;
      }
code_r0x000e2420:
      func_0x00e97d5c(&uStack_6c,0x16,iVar2);
      (*(code *)*puStack_68)(uStack_6c,iVar1);
      goto LAB_000e2b5a;
    }
    break;
  case 0x20:
code_r0x000e24d8:
    if (((iVar1 != 0) && (iVar4 = UnityEngine.GameObject::get_transform(iVar1,0), iVar4 != 0)) &&
       (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d5fc,0), iVar4 != 0)) {
      iVar1 = UnityEngine.Component::get_renderer(iVar4,0);
      if (iVar2 != 0) goto code_r0x000e2420;
      func_0x00e899f0();
      goto code_r0x000e2516;
    }
    break;
  case 0x24:
code_r0x000e2516:
    if ((iVar1 != 0) && (uVar7 = UnityEngine.GameObject::get_renderer(iVar1,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_6c,0x16,iVar2);
      (*(code *)*puStack_68)(uStack_6c,uVar7);
      iVar4 = UnityEngine.GameObject::get_transform(iVar1,0);
      if ((iVar4 != 0) && (iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 != 0)) {
        iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0);
        if (iVar4 != 0) goto code_r0x000e2b3a;
        func_0x00e899f0();
        goto code_r0x000e256e;
      }
    }
    break;
  case 0x25:
code_r0x000e256e:
    if ((iVar1 != 0) && (uVar7 = UnityEngine.GameObject::get_renderer(iVar1,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_6c,0x16,iVar2);
      (*(code *)*puStack_68)(uStack_6c,uVar7);
      iVar4 = UnityEngine.GameObject::get_transform(iVar1,0);
      if ((iVar4 != 0) &&
         ((iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 != 0 &&
          (iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 != 0)))) {
        uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
        func_0x00e97d5c(&uStack_6c,0x16,iVar2);
        (*(code *)*puStack_68)(uStack_6c,uVar7);
        iVar4 = UnityEngine.GameObject::get_transform(iVar1,0);
        if ((iVar4 != 0) && (iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 != 0)) {
          iVar4 = UnityEngine.Transform::GetChild(iVar4,1,0);
          if (iVar4 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e260c;
        }
      }
    }
    break;
  case 0x27:
code_r0x000e260c:
    if ((((iVar1 != 0) && (iVar4 = UnityEngine.GameObject::get_transform(iVar1,0), iVar4 != 0)) &&
        (iVar4 = UnityEngine.Transform::GetChild(iVar4,1,0), iVar4 != 0)) &&
       (uVar7 = UnityEngine.Component::get_renderer(iVar4,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_6c,0x16,iVar2);
      (*(code *)*puStack_68)(uStack_6c,uVar7);
      iVar4 = UnityEngine.GameObject::get_transform(iVar1,0);
      if (((iVar4 != 0) && (iVar4 = UnityEngine.Transform::GetChild(iVar4,1,0), iVar4 != 0)) &&
         (iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 != 0)) goto code_r0x000e2b3a;
    }
    break;
  case 0x29:
    if ((((extraout_r1_00 != 0) &&
         (iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar4 != 0)) &&
        (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d5b0,0), iVar4 != 0))
       && (uVar7 = UnityEngine.Component::get_renderer(iVar4,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_6c,0x16,iVar2);
      (*(code *)*puStack_68)(uStack_6c,uVar7);
      iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
      if ((iVar4 != 0) &&
         (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d600,0), iVar4 != 0))
      {
        uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
        func_0x00e97d5c(&uStack_6c,0x16,iVar2);
        (*(code *)*puStack_68)(uStack_6c,uVar7);
        iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
        if (iVar4 != 0) {
          iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d604,0);
          if (iVar4 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e273c;
        }
      }
    }
    break;
  case 0x2b:
code_r0x000e273c:
    if ((extraout_r1_00 != 0) &&
       (uVar7 = UnityEngine.GameObject::get_renderer(extraout_r1_00,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_6c,0x16,iVar2);
      (*(code *)*puStack_68)(uStack_6c,uVar7);
      iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
      if ((iVar4 != 0) &&
         ((iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d494,0), iVar4 != 0
          && (iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 != 0)))) {
        uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
        func_0x00e97d5c(&uStack_6c,0x16,iVar2);
        (*(code *)*puStack_68)(uStack_6c,uVar7);
        iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
        if ((iVar4 != 0) &&
           (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d498,0), iVar4 != 0
           )) {
          iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0);
          if (iVar4 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e27f2;
        }
      }
    }
    break;
  case 0x2d:
code_r0x000e27f2:
    if ((((extraout_r1_00 != 0) &&
         (iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar4 != 0)) &&
        (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d608,0), iVar4 != 0))
       && (uVar7 = UnityEngine.Component::get_renderer(iVar4,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_6c,0x16,iVar2);
      (*(code *)*puStack_68)(uStack_6c,uVar7);
      iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
      if ((iVar4 != 0) &&
         (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d60c,0), iVar4 != 0))
      {
        uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
        func_0x00e97d5c(&uStack_6c,0x16,iVar2);
        (*(code *)*puStack_68)(uStack_6c,uVar7);
        iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
        if ((iVar4 != 0) &&
           (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d610,0), iVar4 != 0
           )) {
          uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
          func_0x00e97d5c(&uStack_6c,0x16,iVar2);
          (*(code *)*puStack_68)(uStack_6c,uVar7);
          iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
          if ((iVar4 != 0) &&
             (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d614,0),
             iVar4 != 0)) {
            uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
            func_0x00e97d5c(&uStack_6c,0x16,iVar2);
            (*(code *)*puStack_68)(uStack_6c,uVar7);
            iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
            if ((iVar4 != 0) &&
               (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d618,0),
               iVar4 != 0)) {
              uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
              func_0x00e97d5c(&uStack_6c,0x16,iVar2);
              (*(code *)*puStack_68)(uStack_6c,uVar7);
              iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
              if ((iVar4 != 0) &&
                 (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d61c,0),
                 iVar4 != 0)) {
                uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
                func_0x00e97d5c(&uStack_6c,0x16,iVar2);
                (*(code *)*puStack_68)(uStack_6c,uVar7);
                iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
                if (iVar4 != 0) {
                  iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d620,0);
                  if (iVar4 != 0) goto code_r0x000e2b3a;
                  func_0x00e899f0();
                  goto code_r0x000e29c2;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x2e:
code_r0x000e29c2:
    if ((((extraout_r1_00 != 0) &&
         (iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0), iVar4 != 0)) &&
        (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d624,0), iVar4 != 0))
       && (uVar7 = UnityEngine.Component::get_renderer(iVar4,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_6c,0x16,iVar2);
      (*(code *)*puStack_68)(uStack_6c,uVar7);
      iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
      if ((iVar4 != 0) &&
         (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d628,0), iVar4 != 0))
      {
        uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
        func_0x00e97d5c(&uStack_6c,0x16,iVar2);
        (*(code *)*puStack_68)(uStack_6c,uVar7);
        iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
        if ((iVar4 != 0) &&
           (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d62c,0), iVar4 != 0
           )) {
          uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
          func_0x00e97d5c(&uStack_6c,0x16,iVar2);
          (*(code *)*puStack_68)(uStack_6c,uVar7);
          iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
          if ((iVar4 != 0) &&
             (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d630,0),
             iVar4 != 0)) {
            uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
            func_0x00e97d5c(&uStack_6c,0x16,iVar2);
            (*(code *)*puStack_68)(uStack_6c,uVar7);
            iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
            if ((iVar4 != 0) &&
               (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d634,0),
               iVar4 != 0)) {
              uVar7 = UnityEngine.Component::get_renderer(iVar4,0);
              func_0x00e97d5c(&uStack_6c,0x16,iVar2);
              (*(code *)*puStack_68)(uStack_6c,uVar7);
              iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
              if (iVar4 != 0) {
                iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d638,0);
                if (iVar4 == 0) goto code_r0x000e2b7a;
                goto code_r0x000e2b3a;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
code_r0x000e2b76:
  func_0x00e899f0();
code_r0x000e2b7a:
  iVar4 = func_0x00e899f0();
  uStack_70 = 0xe2b7f;
  iStack_80 = iVar2;
  iStack_7c = iVar1;
  uStack_78 = uVar7;
  pppiStack_74 = &ppiStack_58;
  if (cRam0141cc48 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8f1d0(0x5ef);
    cRam0141cc48 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar7;
  }
  uStack_84 = *(undefined4 *)(iVar4 + 0x50);
  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_84);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127d5b4,uVar7,0);
  uVar7 = UnityEngine.Resources::Load(0,uVar7,0);
  piVar5 = (int *)UnityEngine.Object::Instantiate(0,uVar7,0);
  piVar8 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar5;
  }
  *(int **)(iVar4 + 0x28) = piVar8;
  uVar7 = WeaponResourceConfig::RotateGunInUI(piVar5,piVar8,*(undefined4 *)(iVar4 + 0x50));
  uVar7 = WeaponResourceConfig::GetWeaponRenderers
                    (uVar7,*(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(iVar4 + 0x50));
  *(undefined4 *)(iVar4 + 0xd8) = uVar7;
  return extraout_s0;
}



// void Weapon__CreateGunForUI (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdeb80

void Weapon::CreateGunForUI(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uStack_18;
  
  if (cRam0141cc48 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5ef);
    cRam0141cc48 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar1;
  }
  uStack_18 = *(undefined4 *)(param_1 + 0x50);
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127d5b4,uVar1,0);
  uVar1 = UnityEngine.Resources::Load(0,uVar1,0);
  piVar2 = (int *)UnityEngine.Object::Instantiate(0,uVar1,0);
  piVar3 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
    piVar3 = piVar2;
  }
  *(int **)(param_1 + 0x28) = piVar3;
  uVar1 = WeaponResourceConfig::RotateGunInUI(piVar2,piVar3,*(undefined4 *)(param_1 + 0x50));
  uVar1 = WeaponResourceConfig::GetWeaponRenderers
                    (uVar1,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0xd8) = uVar1;
  return;
}



// float Weapon__GetLastAttackTime (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef38

undefined4 Weapon::GetLastAttackTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// void Weapon__SetLastAttackTime (Weapon_o* __this, float time, const MethodInfo* method);
// RVA 0xdef3c

void Weapon::SetLastAttackTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// float Weapon__GetRange (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef40

undefined4 Weapon::GetRange(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}



// float Weapon__GetDamageInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef44

undefined4 Weapon::GetDamageInit(int param_1)

{
  return *(undefined4 *)(param_1 + 0x84);
}



// float Weapon__GetSplashDamageInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef4c

undefined4 Weapon::GetSplashDamageInit(int param_1)

{
  return *(undefined4 *)(param_1 + 0x8c);
}



// float Weapon__GetSplashDuration (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef54

undefined4 Weapon::GetSplashDuration(int param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}



// float Weapon__GetBombRangeInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef5c

undefined4 Weapon::GetBombRangeInit(int param_1)

{
  return *(undefined4 *)(param_1 + 0x94);
}



// float Weapon__GetAttackFrenquencyInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef64

undefined4 Weapon::GetAttackFrenquencyInit(int param_1)

{
  return *(undefined4 *)(param_1 + 0x9c);
}



// float Weapon__GetSpeedDrag (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef6c

undefined4 Weapon::GetSpeedDrag(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa8);
}



// int32_t Weapon__GetGunID (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef74

undefined4 Weapon::GetGunID(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



// int32_t Weapon__get_MaxGunLoad (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef78

undefined4 Weapon::get_MaxGunLoad(int param_1)

{
  return *(undefined4 *)(param_1 + 0x68);
}



// float Weapon__get_Damage (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef7c

undefined4 Weapon::get_Damage(int param_1)

{
  return *(undefined4 *)(param_1 + 0x80);
}



// void Weapon__set_Damage (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0xdef84

void Weapon::set_Damage(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}



// float Weapon__GetNextLevelDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef8c

uint Weapon::GetNextLevelDamage(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar5;
  undefined8 unaff_d8;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 unaff_d9;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (cRam0141cc50 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc50 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (iVar1 != 0) {
    iVar2 = GameApp::GetUserState(iVar1,0);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x5c);
    }
    if (iVar2 != 0 && iVar1 != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x80);
      uVar7 = *(undefined4 *)(param_1 + 0x84);
      uVar3 = WeaponUpgrade::GetDamage(iVar1,*(undefined1 *)(param_1 + 0xc2));
      uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar8 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar7),uVar8,2,0x20);
      uVar8 = FloatVectorAdd(CONCAT44(uVar6,uVar5),uVar8,2);
      return (uint)uVar8;
    }
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x30);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar8 = FixedToFP(CONCAT44(*(undefined4 *)(iVar2 + 0xdc),*(undefined4 *)(iVar2 + 0xdc)),0,0,0,
                      0x20);
    return (uint)(*(float *)(iVar1 + 0x18) <= (float)uVar8);
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar8 = FixedToFP(CONCAT44(*(undefined4 *)(iVar2 + 0xe0),*(undefined4 *)(iVar2 + 0xe0)),0,0,0,
                      0x20);
    return (uint)(*(float *)(iVar1 + 0x18) <= (float)uVar8);
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar8 = FixedToFP(CONCAT44(*(undefined4 *)(iVar2 + 0xe4),*(undefined4 *)(iVar2 + 0xe4)),0,0,0,
                      0x20);
    return (uint)(*(float *)(iVar1 + 0x18) <= (float)uVar8);
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141cc54 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (((iVar2 != 0) && (iVar2 = GameApp::GetUserState(iVar2,0), iVar2 != 0)) &&
     (iVar2 = UserState::GetWeaponUpgrade(iVar2,0), iVar2 != 0)) {
    uVar5 = *(undefined4 *)(iVar1 + 0xb8);
    uVar3 = WeaponUpgrade::GetPrice(iVar2,*(undefined1 *)(iVar1 + 0xc2));
    uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar9 = FixedToFP(CONCAT44(uVar6,uVar5),0,0,0,0x20);
    uVar8 = FloatVectorMult(uVar9,CONCAT44(extraout_s1,(float)uVar8 / fRam000e31a0),2,0x20);
    uVar8 = FPToFixed(uVar8,0,0,3,0x20);
    return ((int)uVar8 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe0);
    uVar8 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar2) {
      uVar9 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar8 = FloatVectorMult(uVar9,uVar8,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar8 = FPToFixed(uVar8,0,0,3,0x20);
    return ((int)uVar8 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe4);
    uVar8 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar2) {
      uVar9 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar8 = FloatVectorMult(uVar9,uVar8,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar8 = FPToFixed(uVar8,0,0,3,0x20);
    return ((int)uVar8 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar8 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar2 + 0x98));
    uVar9 = FloatVectorMult(uVar8,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar8 = FloatVectorSub(uVar8,uVar9,2,0x20);
    return (uint)uVar8;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar8 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar2 + 0xa0));
    uVar9 = FloatVectorMult(uVar8,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar8 = FloatVectorAdd(uVar8,uVar9,2);
    return (uint)uVar8;
  }
  iVar1 = func_0x00e899f0();
  return *(uint *)(iVar1 + 0x98);
}



// bool Weapon__IsMaxLevelDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf03c

uint Weapon::IsMaxLevelDamage(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  
  iVar2 = *(int *)(param_1 + 0xe8);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x30);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    uVar5 = FixedToFP(CONCAT44(*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xdc)),0,0,
                      0,0x20);
    return (uint)(*(float *)(iVar3 + 0x18) <= (float)uVar5);
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    uVar5 = FixedToFP(CONCAT44(*(undefined4 *)(iVar2 + 0xe0),*(undefined4 *)(iVar2 + 0xe0)),0,0,0,
                      0x20);
    return (uint)(*(float *)(iVar3 + 0x18) <= (float)uVar5);
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    uVar5 = FixedToFP(CONCAT44(*(undefined4 *)(iVar2 + 0xe4),*(undefined4 *)(iVar2 + 0xe4)),0,0,0,
                      0x20);
    return (uint)(*(float *)(iVar3 + 0x18) <= (float)uVar5);
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141cc54 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (((iVar2 != 0) && (iVar2 = GameApp::GetUserState(iVar2,0), iVar2 != 0)) &&
     (iVar2 = UserState::GetWeaponUpgrade(iVar2,0), iVar2 != 0)) {
    uVar6 = *(undefined4 *)(iVar3 + 0xb8);
    uVar1 = WeaponUpgrade::GetPrice(iVar2,*(undefined1 *)(iVar3 + 0xc2));
    uVar5 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    uVar7 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0,0,0,0x20);
    uVar5 = FloatVectorMult(uVar7,CONCAT44(extraout_s1,(float)uVar5 / fRam000e31a0),2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe0);
    uVar5 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x10));
    if (0 < iVar2) {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar5 = FloatVectorMult(uVar7,uVar5,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe4);
    uVar5 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x10));
    if (0 < iVar2) {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar5 = FloatVectorMult(uVar7,uVar5,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    uVar5 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar2 + 0x98));
    uVar7 = FloatVectorMult(uVar5,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar3 + 0xc)),2,0x20);
    uVar5 = FloatVectorSub(uVar5,uVar7,2,0x20);
    return (uint)uVar5;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    uVar5 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar2 + 0xa0));
    uVar7 = FloatVectorMult(uVar5,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar3 + 0xc)),2,0x20);
    uVar5 = FloatVectorAdd(uVar5,uVar7,2);
    return (uint)uVar5;
  }
  iVar3 = func_0x00e899f0();
  return *(uint *)(iVar3 + 0x98);
}



// bool Weapon__IsMaxLevelCD (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf074

uint Weapon::IsMaxLevelCD(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  
  iVar2 = *(int *)(param_1 + 0xe8);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x34);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    uVar5 = FixedToFP(CONCAT44(*(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe0)),0,0,
                      0,0x20);
    return (uint)(*(float *)(iVar3 + 0x18) <= (float)uVar5);
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    uVar5 = FixedToFP(CONCAT44(*(undefined4 *)(iVar2 + 0xe4),*(undefined4 *)(iVar2 + 0xe4)),0,0,0,
                      0x20);
    return (uint)(*(float *)(iVar3 + 0x18) <= (float)uVar5);
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141cc54 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (((iVar2 != 0) && (iVar2 = GameApp::GetUserState(iVar2,0), iVar2 != 0)) &&
     (iVar2 = UserState::GetWeaponUpgrade(iVar2,0), iVar2 != 0)) {
    uVar6 = *(undefined4 *)(iVar3 + 0xb8);
    uVar1 = WeaponUpgrade::GetPrice(iVar2,*(undefined1 *)(iVar3 + 0xc2));
    uVar5 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    uVar7 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0,0,0,0x20);
    uVar5 = FloatVectorMult(uVar7,CONCAT44(extraout_s1,(float)uVar5 / fRam000e31a0),2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe0);
    uVar5 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x10));
    if (0 < iVar2) {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar5 = FloatVectorMult(uVar7,uVar5,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe4);
    uVar5 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x10));
    if (0 < iVar2) {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar5 = FloatVectorMult(uVar7,uVar5,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    uVar5 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar2 + 0x98));
    uVar7 = FloatVectorMult(uVar5,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar3 + 0xc)),2,0x20);
    uVar5 = FloatVectorSub(uVar5,uVar7,2,0x20);
    return (uint)uVar5;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    uVar5 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar2 + 0xa0));
    uVar7 = FloatVectorMult(uVar5,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar3 + 0xc)),2,0x20);
    uVar5 = FloatVectorAdd(uVar5,uVar7,2);
    return (uint)uVar5;
  }
  iVar3 = func_0x00e899f0();
  return *(uint *)(iVar3 + 0x98);
}



// bool Weapon__IsMaxLevelAccuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf0ac

uint Weapon::IsMaxLevelAccuracy(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  
  iVar2 = *(int *)(param_1 + 0xe8);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x38);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    uVar5 = FixedToFP(CONCAT44(*(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe4)),0,0,
                      0,0x20);
    return (uint)(*(float *)(iVar3 + 0x18) <= (float)uVar5);
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141cc54 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (((iVar2 != 0) && (iVar2 = GameApp::GetUserState(iVar2,0), iVar2 != 0)) &&
     (iVar2 = UserState::GetWeaponUpgrade(iVar2,0), iVar2 != 0)) {
    uVar6 = *(undefined4 *)(iVar3 + 0xb8);
    uVar1 = WeaponUpgrade::GetPrice(iVar2,*(undefined1 *)(iVar3 + 0xc2));
    uVar5 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    uVar7 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0,0,0,0x20);
    uVar5 = FloatVectorMult(uVar7,CONCAT44(extraout_s1,(float)uVar5 / fRam000e31a0),2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe0);
    uVar5 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x10));
    if (0 < iVar2) {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar5 = FloatVectorMult(uVar7,uVar5,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe4);
    uVar5 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x10));
    if (0 < iVar2) {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar5 = FloatVectorMult(uVar7,uVar5,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    uVar5 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar2 + 0x98));
    uVar7 = FloatVectorMult(uVar5,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar3 + 0xc)),2,0x20);
    uVar5 = FloatVectorSub(uVar5,uVar7,2,0x20);
    return (uint)uVar5;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0xe8);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    uVar5 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar2 + 0xa0));
    uVar7 = FloatVectorMult(uVar5,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar3 + 0xc)),2,0x20);
    uVar5 = FloatVectorAdd(uVar5,uVar7,2);
    return (uint)uVar5;
  }
  iVar3 = func_0x00e899f0();
  return *(uint *)(iVar3 + 0x98);
}



// int32_t Weapon__GetDamageUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf0e4

int Weapon::GetDamageUpgradePrice(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  
  if (cRam0141cc54 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if (((iVar1 != 0) && (iVar1 = GameApp::GetUserState(iVar1,0), iVar1 != 0)) &&
     (iVar1 = UserState::GetWeaponUpgrade(iVar1,0), iVar1 != 0)) {
    uVar6 = *(undefined4 *)(param_1 + 0xb8);
    uVar2 = WeaponUpgrade::GetPrice(iVar1,*(undefined1 *)(param_1 + 0xc2));
    uVar5 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uVar7 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0,0,0,0x20);
    uVar5 = FloatVectorMult(uVar7,CONCAT44(extraout_s1,(float)uVar5 / fRam000e31a0),2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar3 = func_0x00e899f0();
  iVar4 = *(int *)(iVar3 + 0xe8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    iVar3 = *(int *)(iVar3 + 0xe0);
    uVar5 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar3) {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar5 = FloatVectorMult(uVar7,uVar5,2,0x20);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar3 = func_0x00e899f0();
  iVar4 = *(int *)(iVar3 + 0xe8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    iVar3 = *(int *)(iVar3 + 0xe4);
    uVar5 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar3) {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar5 = FloatVectorMult(uVar7,uVar5,2,0x20);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    return ((int)uVar5 / 100) * 100;
  }
  iVar3 = func_0x00e899f0();
  iVar4 = *(int *)(iVar3 + 0xe8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar5 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar3 + 0x98));
    uVar7 = FloatVectorMult(uVar5,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar5 = FloatVectorSub(uVar5,uVar7,2,0x20);
    return (int)uVar5;
  }
  iVar3 = func_0x00e899f0();
  iVar4 = *(int *)(iVar3 + 0xe8);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar5 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar3 + 0xa0));
    uVar7 = FloatVectorMult(uVar5,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar5 = FloatVectorAdd(uVar5,uVar7,2);
    return (int)uVar5;
  }
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 0x98);
}



// int32_t Weapon__GetFrequencyUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf1a4

int Weapon::GetFrequencyUpgradePrice(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 uVar5;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x34);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    iVar1 = *(int *)(param_1 + 0xe0);
    uVar4 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(iVar2 + 0x10));
    if (0 < iVar1) {
      uVar5 = FloatVectorAdd(CONCAT44(in_s3,*(undefined4 *)(iVar2 + 0x14)),0x3f8000003f800000,2);
      do {
        uVar4 = FloatVectorMult(uVar5,uVar4,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar4 = FPToFixed(uVar4,0,0,3,0x20);
    return ((int)uVar4 / 100) * 100;
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0xe8);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x38);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    iVar1 = *(int *)(iVar1 + 0xe4);
    uVar4 = CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x10));
    if (0 < iVar1) {
      uVar5 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar4 = FloatVectorMult(uVar5,uVar4,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar4 = FPToFixed(uVar4,0,0,3,0x20);
    return ((int)uVar4 / 100) * 100;
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0xe8);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x34);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    uVar4 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 0x98));
    uVar5 = FloatVectorMult(uVar4,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar2 + 0xc)),2,0x20);
    uVar4 = FloatVectorSub(uVar4,uVar5,2,0x20);
    return (int)uVar4;
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0xe8);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x38);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    uVar4 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar1 + 0xa0));
    uVar5 = FloatVectorMult(uVar4,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar2 + 0xc)),2,0x20);
    uVar4 = FloatVectorAdd(uVar4,uVar5,2);
    return (int)uVar4;
  }
  iVar2 = func_0x00e899f0();
  return *(int *)(iVar2 + 0x98);
}



// int32_t Weapon__GetAccuracyUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf1fc

int Weapon::GetAccuracyUpgradePrice(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar5;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x38);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    iVar1 = *(int *)(param_1 + 0xe4);
    uVar4 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(iVar2 + 0x10));
    if (0 < iVar1) {
      uVar5 = FloatVectorAdd(CONCAT44(in_s3,*(undefined4 *)(iVar2 + 0x14)),0x3f8000003f800000,2);
      do {
        uVar4 = FloatVectorMult(uVar5,uVar4,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar4 = FPToFixed(uVar4,0,0,3,0x20);
    return ((int)uVar4 / 100) * 100;
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0xe8);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x34);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    uVar4 = CONCAT44(extraout_s1,*(undefined4 *)(iVar1 + 0x98));
    uVar5 = FloatVectorMult(uVar4,CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0xc)),2,0x20);
    uVar4 = FloatVectorSub(uVar4,uVar5,2,0x20);
    return (int)uVar4;
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0xe8);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x38);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    uVar4 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 0xa0));
    uVar5 = FloatVectorMult(uVar4,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar2 + 0xc)),2,0x20);
    uVar4 = FloatVectorAdd(uVar4,uVar5,2);
    return (int)uVar4;
  }
  iVar2 = func_0x00e899f0();
  return *(int *)(iVar2 + 0x98);
}



// float Weapon__GetNextLevelFrequency (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf254

undefined4 Weapon::GetNextLevelFrequency(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  undefined4 extraout_s1;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined8 uVar5;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x34);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    uVar4 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 0x98));
    uVar5 = FloatVectorMult(uVar4,CONCAT44(in_s3,*(undefined4 *)(iVar2 + 0xc)),2,0x20);
    uVar4 = FloatVectorSub(uVar4,uVar5,2,0x20);
    return (int)uVar4;
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0xe8);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x38);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    uVar4 = CONCAT44(extraout_s1,*(undefined4 *)(iVar1 + 0xa0));
    uVar5 = FloatVectorMult(uVar4,CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0xc)),2,0x20);
    uVar4 = FloatVectorAdd(uVar4,uVar5,2);
    return (int)uVar4;
  }
  iVar2 = func_0x00e899f0();
  return *(undefined4 *)(iVar2 + 0x98);
}



// float Weapon__GetNextLevelAccuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf280

undefined4 Weapon::GetNextLevelAccuracy(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  undefined4 in_s3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x38);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    uVar3 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 0xa0));
    uVar4 = FloatVectorMult(uVar3,CONCAT44(in_s3,*(undefined4 *)(iVar2 + 0xc)),2,0x20);
    uVar3 = FloatVectorAdd(uVar3,uVar4,2);
    return (int)uVar3;
  }
  iVar2 = func_0x00e899f0();
  return *(undefined4 *)(iVar2 + 0x98);
}



// float Weapon__get_AttackFrequency (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf2ac

undefined4 Weapon::get_AttackFrequency(int param_1)

{
  return *(undefined4 *)(param_1 + 0x98);
}



// void Weapon__set_AttackFrequency (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0xdf2b4

void Weapon::set_AttackFrequency(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x98) = param_2;
  return;
}



// int32_t Weapon__get_EnegyConsume (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf2bc

undefined4 Weapon::get_EnegyConsume(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa4);
}



// void Weapon__set_EnegyConsume (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xdf2c4

void Weapon::set_EnegyConsume(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  return;
}



// float Weapon__SimpleDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf2cc

undefined4 Weapon::SimpleDamage(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  if (cRam0141cc60 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141cc60 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetUserState(iVar2,0), iVar2 != 0)) {
    iVar2 = UserState::GetWeaponUpgrade(iVar2,0);
    fVar1 = fRam000e3394;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x84));
    if (*(char *)(param_1 + 0xc2) == '\0' || *(char *)(param_1 + 0xc2) == '\x0f') {
LAB_000e3382:
      return (int)unaff_d8;
    }
    if (iVar2 != 0) {
      iVar6 = 0;
      do {
        uVar3 = WeaponUpgrade::GetDamage(iVar2,iVar6);
        uVar7 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        iVar6 = iVar6 + 1;
        uVar7 = FloatVectorMult(uVar7,CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x84)),2,0x20);
        unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44((int)((ulonglong)uVar7 >> 0x20),
                                                    (float)uVar7 / fVar1),2);
      } while (iVar6 < (int)(uint)*(byte *)(param_1 + 0xc2));
      goto LAB_000e3382;
    }
  }
  lVar9 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)lVar9 >> 0x20);
  uVar7 = unaff_d8;
  if (cRam0141cc64 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
    uVar3 = extraout_r2;
    uVar4 = extraout_r3;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141cc64 = '\x01';
    uVar3 = extraout_r2_00;
    uVar4 = extraout_r3_00;
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar3 = extraout_r2_01;
    uVar4 = extraout_r3_01;
  }
  iVar6 = GameApp::GetInstance(0,0,uVar3,uVar4,uVar7);
  if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0)) {
LAB_000e3462:
    uVar3 = func_0x00e899f0();
    return uVar3;
  }
  iVar6 = UserState::GetWeaponUpgrade(iVar6,0);
  fVar1 = fRam000e3468;
  uVar7 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)((int)lVar9 + 0x84));
  if ((iVar2 != 0 && iVar2 != 0xf) && (0xffffffff < lVar9)) {
    if (iVar6 == 0) goto LAB_000e3462;
    iVar5 = 0;
    do {
      uVar3 = WeaponUpgrade::GetDamage(iVar6,iVar5);
      uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      iVar5 = iVar5 + 1;
      uVar8 = FloatVectorMult(uVar8,CONCAT44(extraout_s1_00,*(undefined4 *)((int)lVar9 + 0x84)),2,
                              0x20);
      uVar7 = FloatVectorAdd(uVar7,CONCAT44((int)((ulonglong)uVar8 >> 0x20),(float)uVar8 / fVar1),2)
      ;
    } while (iVar5 < iVar2);
  }
  return (int)uVar7;
}



// float Weapon__SimpleDamage (Weapon_o* __this, int32_t gunLevel, const MethodInfo* method);
// RVA 0xdf398

undefined4 Weapon::SimpleDamage(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (cRam0141cc64 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141cc64 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 == 0) || (iVar2 = GameApp::GetUserState(iVar2,0), iVar2 == 0)) {
LAB_000e3462:
    uVar3 = func_0x00e899f0();
    return uVar3;
  }
  iVar2 = UserState::GetWeaponUpgrade(iVar2,0);
  fVar1 = fRam000e3468;
  uVar5 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x84));
  if ((param_2 != 0 && param_2 != 0xf) && (0 < param_2)) {
    if (iVar2 == 0) goto LAB_000e3462;
    iVar4 = 0;
    do {
      uVar3 = WeaponUpgrade::GetDamage(iVar2,iVar4);
      uVar6 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      iVar4 = iVar4 + 1;
      uVar6 = FloatVectorMult(uVar6,CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x84)),2,0x20);
      uVar5 = FloatVectorAdd(uVar5,CONCAT44((int)((ulonglong)uVar6 >> 0x20),(float)uVar6 / fVar1),2)
      ;
    } while (iVar4 < param_2);
  }
  return (int)uVar5;
}



// void Weapon__AutoDestructEffect (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf46c

void Weapon::AutoDestructEffect(void)

{
  return;
}



// void Weapon__AutoAim (Weapon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xdf470

void Weapon::AutoAim(void)

{
  return;
}



// void Weapon__PlaySound (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf474

void Weapon::PlaySound(void)

{
  return;
}



// void Weapon__GetBullet (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf478

void Weapon::GetBullet(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x68);
  *(int *)(param_1 + 0x6c) = iVar2;
  uVar1 = UnityEngine.Mathf::Clamp(0,iVar2,0,*(undefined4 *)(param_1 + 100),0);
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  return;
}



// void Weapon__AddBullets (Weapon_o* __this, int32_t num, const MethodInfo* method);
// RVA 0xdf49c

void Weapon::AddBullets(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  func_0x00e97d5c(&uStack_1c,0x1d,param_1);
  iVar1 = (*(code *)*puStack_18)(uStack_1c);
  func_0x00e97d5c(&uStack_1c,0x1e,param_1);
  (*(code *)*puStack_18)(uStack_1c,iVar1 + param_2);
  func_0x00e97d5c(&uStack_1c,0x1d,param_1);
  uVar2 = (*(code *)*puStack_18)(uStack_1c);
  uVar2 = UnityEngine.Mathf::Clamp(0,uVar2,0,9999,0);
  func_0x00e97d5c(&uStack_1c,0x1e,param_1);
  (*(code *)*puStack_18)(uStack_1c,uVar2);
  return;
}



// void Weapon__MaxBullet (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf50c

void Weapon::MaxBullet(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uVar1 = *(undefined4 *)(param_1 + 0x68);
  func_0x00e97d5c(&uStack_14,0x1e);
  (*(code *)*puStack_10)(uStack_14,uVar1);
  return;
}



// bool Weapon__CheckBullets (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf52c

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * Weapon::CheckBullets(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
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
  undefined1 auStack_7f0 [4];
  int iStack_7ec;
  undefined1 auStack_7e8 [4];
  undefined1 auStack_7e4 [4];
  undefined4 uStack_7e0;
  undefined *puStack_7cc;
  int iStack_7c8;
  int ***pppiStack_7c4;
  int iStack_7c0;
  undefined1 *puStack_7bc;
  int **ppiStack_758;
  undefined4 uStack_754;
  undefined1 auStack_750 [4];
  int iStack_74c;
  undefined4 *puStack_748;
  undefined4 *puStack_744;
  undefined4 *puStack_740;
  undefined4 uStack_73c;
  undefined4 *puStack_738;
  undefined4 uStack_734;
  undefined4 *puStack_730;
  undefined4 uStack_72c;
  undefined4 *puStack_728;
  undefined4 uStack_724;
  undefined4 *puStack_720;
  int iStack_71c;
  int iStack_718;
  undefined1 auStack_714 [4];
  uint uStack_710;
  undefined *puStack_6fc;
  int iStack_6f8;
  int **ppiStack_6f4;
  int iStack_6f0;
  undefined1 *puStack_6ec;
  int *piStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  int iStack_674;
  undefined4 uStack_670;
  int iStack_66c;
  int iStack_668;
  undefined4 uStack_664;
  int iStack_660;
  int iStack_65c;
  int iStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  int iStack_64c;
  undefined4 uStack_638;
  int iStack_634;
  undefined4 *puStack_630;
  int *piStack_62c;
  int iStack_628;
  undefined4 *puStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined4 uStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined8 uStack_604;
  int iStack_5fc;
  int iStack_5f8;
  undefined1 auStack_5f4 [4];
  undefined4 uStack_5f0;
  undefined *puStack_5dc;
  int iStack_5d8;
  int **ppiStack_5d4;
  int iStack_5d0;
  undefined1 *puStack_5cc;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  int iStack_5b4;
  int *piStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  int iStack_544;
  undefined4 uStack_540;
  int iStack_53c;
  undefined4 uStack_534;
  int iStack_530;
  int iStack_52c;
  int iStack_528;
  undefined4 uStack_524;
  undefined4 auStack_520 [3];
  undefined4 uStack_514;
  int iStack_510;
  undefined4 *puStack_50c;
  int *piStack_508;
  int iStack_504;
  undefined4 *puStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined8 uStack_4e0;
  int iStack_4d8;
  undefined1 auStack_4d4 [4];
  int *piStack_4d0;
  undefined *puStack_4bc;
  int iStack_4b8;
  int *piStack_4b4;
  int iStack_4b0;
  undefined1 *puStack_4ac;
  int iStack_4a0;
  int iStack_49c;
  undefined4 uStack_498;
  int iStack_494;
  int aiStack_438 [4];
  int iStack_428;
  undefined4 *puStack_424;
  int *piStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  int iStack_3f8;
  undefined1 auStack_3f4 [4];
  uint uStack_3f0;
  undefined *puStack_3dc;
  int iStack_3d8;
  int **ppiStack_3d4;
  int iStack_3d0;
  undefined1 *puStack_3cc;
  int *piStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  int iStack_34c;
  int iStack_348;
  undefined4 uStack_344;
  int iStack_340;
  int iStack_33c;
  int aiStack_338 [2];
  undefined1 auStack_330 [12];
  undefined4 uStack_324;
  int iStack_320;
  undefined4 *puStack_31c;
  int *piStack_318;
  int iStack_314;
  undefined4 *puStack_310;
  undefined4 *puStack_30c;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined8 uStack_2f0;
  int iStack_2e8;
  undefined1 auStack_2e4 [4];
  int iStack_2e0;
  undefined *puStack_2cc;
  int iStack_2c8;
  int **ppiStack_2c4;
  int iStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int iStack_240;
  int iStack_23c;
  int aiStack_228 [4];
  undefined4 uStack_218;
  int iStack_214;
  undefined4 *puStack_210;
  int *piStack_20c;
  int iStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  int iStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  int **ppiStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int aiStack_118 [2];
  undefined1 auStack_110 [12];
  undefined4 uStack_104;
  int iStack_100;
  undefined4 *puStack_fc;
  int *piStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int ***pppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141cc68 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141cc68 = '\x01';
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&iStack_18,4);
    iVar12 = (*(code *)*puStack_14)(iStack_18);
    if (iVar12 != 1) {
      return (int *)0x1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if ((iVar12 != 0) && (iVar12 = GameApp::GetUserState(iVar12,0), iVar12 != 0)) {
      iVar12 = UserState::get_Enegy(iVar12,0);
      if (iVar12 < *(int *)(param_1 + 0xa4)) {
        func_0x00e97d5c(&iStack_18,5,param_1);
        (*(code *)*puStack_14)(iStack_18);
        return (int *)0x0;
      }
      return (int *)0x1;
    }
  }
  iVar12 = func_0x00e899f0();
  uStack_1c = 0xe35d7;
  uStack_24 = 0x141cc68;
  iStack_28 = param_1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc6c == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141cc6c = '\x01';
  }
  if (*(int *)(iVar12 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_30,4);
    iVar13 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar13 != 1) {
      return (int *)0x1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = GameApp::GetInstance(0,0);
    if ((iVar13 != 0) && (iVar13 = GameApp::GetUserState(iVar13,0), iVar13 != 0)) {
      iVar13 = UserState::get_Enegy(iVar13,0);
      if (iVar13 < *(int *)(iVar12 + 0xa4)) {
        func_0x00e97d5c(&uStack_30,0x19,iVar12);
        (*(code *)*puStack_2c)(uStack_30);
        func_0x00e97d5c(&uStack_30,5,iVar12);
        (*(code *)*puStack_2c)(uStack_30);
        return (int *)0x0;
      }
      return (int *)0x1;
    }
  }
  func_0x00e899f0();
  uStack_34 = 0xe3695;
  ppiStack_38 = &piStack_20;
  if (cRam0141cc70 == '\0') {
    uVar11 = func_0x00e8f1d0(0x643);
    *(undefined4 *)PTR_DAT_0127d5f0 = uVar11;
    cRam0141cc70 = '\x01';
  }
  iStack_d0 = AudioManager::GetInstance(0,0);
  if (iStack_d0 == 0) {
    iStack_d0 = func_0x00e899f0();
  }
  cVar3 = cRam0141c408;
  uStack_cc = *(undefined4 *)PTR_DAT_0127d5f0;
  puStack_9c = auStack_110;
  iStack_a8 = iRam000640f8 + 0x63e36;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam000640fc | 1) + 0x63e48;
  pppiStack_a4 = &ppiStack_38;
  uVar11 = func_0x00e0bfbc(auStack_c4);
  if (cVar3 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStack_c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStack_c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uStack_c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_c0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
  }
  uStack_c0 = 0xffffffff;
  iVar12 = AudioManager::LoadMusic(uVar11,uStack_cc);
  uStack_c0 = 0xffffffff;
  iVar13 = UnityEngine.Component::get_transform(iStack_d0,0);
  if (iVar13 != 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d8,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d4)(uStack_d8);
    if (iStack_c8 == 0) {
      uStack_c0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_e0);
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_f8 = (int *)PTR_DAT_0127c380;
      puStack_fc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_f4 = iVar12;
    }
    do {
      uStack_c0 = unaff_r6;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_c8);
      uStack_c0 = 0xe;
      iVar12 = (*(code *)*puStack_dc)(uStack_e0);
      if (iVar12 == 0) {
        iVar12 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,iStack_c8);
      uStack_c0 = 2;
      uVar11 = (*(code *)*puStack_e4)(uStack_e8);
      uStack_c0 = 3;
      iVar12 = func_0x00055ca4(uVar11,*puStack_f0);
      if (iVar12 == 0) {
        uStack_c0 = 4;
        iVar12 = func_0x00e899f0();
      }
      uStack_c0 = 5;
      iStack_100 = UnityEngine.Object::get_name(iVar12,0);
      iVar12 = iStack_f4;
      if (iStack_f4 == 0) {
        uStack_c0 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_c0 = 7;
      uVar11 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_f8 + 0x60) == 0)) {
        uStack_c0 = 8;
        uStack_104 = uVar11;
        func_0x00e97f1c();
        uVar11 = uStack_104;
      }
      uStack_c0 = 9;
      uVar11 = System.String::Concat(0,*puStack_fc,uVar11,0);
      iVar12 = iStack_100;
      if (iStack_100 == 0) {
        uStack_c0 = 10;
        func_0x00e899f0(10,uVar11);
        uVar11 = extraout_r1;
        iVar12 = extraout_r2;
      }
      uStack_c0 = 0xb;
      iVar12 = System.String::Equals(iVar12,uVar11,0);
      uVar16 = CONCAT44(puStack_ec,&uStack_e0);
      unaff_r6 = 0xd;
    } while (iVar12 == 0);
    iVar12 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    uStack_c0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puVar2);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d4)(uStack_d8);
    }
    if ((iVar12 == 0x6c) || (iVar12 != 0x73)) {
      uStack_c0 = 0xffffffff;
      AudioManager::PlaySound(iStack_d0,uStack_cc);
    }
    piVar4 = (int *)func_0x00e0bfa4(auStack_c4);
    return piVar4;
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_c0 = 0xffffffff;
  uVar16 = func_0x00047c54(unaff_r8);
  iVar12 = (int)uVar16;
  aiStack_118[0] = extraout_r3 << 4;
  aiStack_118[1] = 0x640f7;
  uVar5 = (uint)bRam0141c428;
  if (uVar5 == 0) {
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar13 = AudioManager::LoadSound(uVar5,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar13 != 0) {
    uVar11 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar11 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar11,0);
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar6,uVar11,0);
    if (iVar6 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
      uVar11 = UnityEngine.Component::get_transform(iVar12,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,uVar11,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
        iVar8 = UnityEngine.Component::get_transform(iVar12,0);
        if ((iVar8 != 0) && (UnityEngine.Transform::get_position(&uStack_138,iVar8,0), iVar7 != 0))
        {
          uStack_13c = 0;
          UnityEngine.Transform::set_position(iVar7,uStack_138,uStack_134,uStack_130);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar11 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar4 = (int *)UnityEngine.GameObject::AddComponent(iVar6,uVar11,0);
          if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar4 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar4,iVar13,0);
            UnityEngine.AudioSource::set_volume(piVar4,*(undefined4 *)(iVar12 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar4,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar4,0,0);
            UnityEngine.AudioSource::set_mute(piVar4,*(undefined1 *)(iVar12 + 0x10),0);
            uVar11 = UnityEngine.AudioClip::get_length(iVar13,0);
            piVar4 = (int *)UnityEngine.Object::Destroy(0,iVar6,uVar11,0);
            return piVar4;
          }
        }
      }
    }
  }
  uStack_1e4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_140 = 0x64315;
  ppiStack_1b4 = &piStack_144;
  puStack_1ac = (undefined1 *)(aiStack_228 + 2);
  iVar6 = iRam00064618 + 0x6434e;
  iStack_1b0 = (uRam0006461c | 1) + 0x6435c;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  uStack_1dc = extraout_r2_00;
  iStack_1b8 = iVar6;
  piStack_144 = aiStack_118;
  uVar11 = func_0x00e0bfbc(auStack_1d4);
  uVar16 = uStack_1e4;
  if (cVar3 == '\0') {
    iStack_1d0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    iStack_1d0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    iStack_1d0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    iStack_1d0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    iStack_1d0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    uVar16 = uStack_1e4;
  }
  uStack_1e4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_1d0 = 0xffffffff;
  iVar8 = AudioManager::LoadMusic(uVar11,uStack_1e4._4_4_);
  uStack_1e4 = uVar16;
  iStack_1d0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((undefined4)uStack_1e4,0);
  if (iVar7 != 0) {
    iStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1ec,4);
    iStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e8)(uStack_1ec);
    if (iStack_1d8 == 0) {
      iStack_1d0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar6 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_1f4);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_204 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_20c = (int *)PTR_DAT_0127c380;
      puStack_210 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_208 = iVar8;
    }
    do {
      iStack_1d0 = iVar6;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_1d8);
      iStack_1d0 = 0xe;
      iVar12 = (*(code *)*puStack_1f0)(uStack_1f4);
      if (iVar12 == 0) {
        iVar12 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1fc,0,*puStack_200,iStack_1d8);
      iStack_1d0 = 2;
      uVar11 = (*(code *)*puStack_1f8)(uStack_1fc);
      iStack_1d0 = 3;
      iVar12 = func_0x00055ca4(uVar11,*puStack_204);
      if (iVar12 == 0) {
        iStack_1d0 = 4;
        iVar12 = func_0x00e899f0();
      }
      iStack_1d0 = 5;
      iStack_214 = UnityEngine.Object::get_name(iVar12,0);
      iVar12 = iStack_208;
      if (iStack_208 == 0) {
        iStack_1d0 = 6;
        iVar12 = func_0x00e899f0();
      }
      iStack_1d0 = 7;
      uVar11 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
        iStack_1d0 = 8;
        uStack_218 = uVar11;
        func_0x00e97f1c();
        uVar11 = uStack_218;
      }
      iStack_1d0 = 9;
      aiStack_228[2] = 0;
      uVar11 = System.String::Concat(0,*puStack_210,uVar11,uStack_1dc);
      iVar12 = iStack_214;
      if (iStack_214 == 0) {
        iStack_1d0 = 10;
        func_0x00e899f0(10,uVar11);
        uVar11 = extraout_r1_00;
        iVar12 = extraout_r2_01;
      }
      iStack_1d0 = 0xb;
      iVar12 = System.String::Equals(iVar12,uVar11,0);
      uVar16 = CONCAT44(puStack_200,&uStack_1f4);
      iVar6 = 0xd;
    } while (iVar12 == 0);
    iVar12 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_1d0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_1e4;
    if (iVar13 != 0) {
      iStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)puVar2);
      iStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e8)(uStack_1ec);
      uVar16 = uStack_1e4;
    }
    uStack_1e4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_1e4._0_4_ = (undefined4)uVar16;
    if ((iVar12 == 0x6d) || (iVar12 != 0x75)) {
      iStack_1d0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_1e4,uStack_1e4._4_4_,uStack_1dc);
      uStack_1e4 = uVar16;
      uVar16 = uStack_1e4;
    }
    uStack_1e4 = uVar16;
    piVar4 = (int *)func_0x00e0bfa4(auStack_1d4);
    return piVar4;
  }
  iStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1d0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1d0 = 0xffffffff;
  func_0x00047c54(iVar12);
  aiStack_228[0] = extraout_r3_00 << 4;
  iVar8 = iVar8 * 0x80;
  aiStack_228[1] = 0x64617;
  uVar5 = (uint)bRam0141c42c;
  iStack_240 = iVar12;
  iStack_23c = iVar13;
  if (uVar5 == 0) {
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar12 = AudioManager::LoadSound(uVar5,extraout_r1_01);
  if (iVar12 != 0) {
    uVar11 = UnityEngine.Object::get_name(iVar12,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_250 = 0;
    uVar11 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar11,extraout_r2_02);
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar6,uVar11,0);
    if (iVar6 != 0) {
      iVar13 = UnityEngine.GameObject::get_transform(iVar6,0);
      uVar11 = UnityEngine.Component::get_transform(iVar8,0);
      if (iVar13 != 0) {
        UnityEngine.Transform::set_parent(iVar13,uVar11,0);
        iVar13 = UnityEngine.GameObject::get_transform(iVar6,0);
        iVar7 = UnityEngine.Component::get_transform(iVar8,0);
        if (iVar7 != 0) {
          UnityEngine.Transform::get_position(&uStack_24c,iVar7,0);
          if (iVar13 != 0) {
            uStack_250 = 0;
            UnityEngine.Transform::set_position(iVar13,uStack_24c,uStack_248,uStack_244);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar11 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar4 = (int *)UnityEngine.GameObject::AddComponent(iVar6,uVar11,0);
            if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar4 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar4,iVar12,0);
              UnityEngine.AudioSource::set_volume(piVar4,*(undefined4 *)(iVar8 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar4,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar4,0,0);
              UnityEngine.AudioSource::set_mute(piVar4,*(undefined1 *)(iVar8 + 0x10),0);
              uVar11 = UnityEngine.AudioClip::get_length(iVar12,0);
              piVar4 = (int *)UnityEngine.Object::Destroy(0,iVar6,uVar11,0);
              return piVar4;
            }
          }
        }
      }
    }
  }
  uStack_2f0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_254 = 0x64841;
  ppiStack_2c4 = &piStack_258;
  puStack_2bc = auStack_330;
  iStack_2c8 = iRam00064b3c + 0x6487a;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  iStack_2c0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_258 = aiStack_228;
  uVar11 = func_0x00e0bfbc(auStack_2e4);
  uVar16 = uStack_2f0;
  if (cVar3 == '\0') {
    iStack_2e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    iStack_2e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    iStack_2e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    iStack_2e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    iStack_2e0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    uVar16 = uStack_2f0;
  }
  uStack_2f0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_2e0 = 0xffffffff;
  iVar13 = AudioManager::LoadMusic(uVar11,uStack_2f0._4_4_);
  uStack_2f0 = uVar16;
  iStack_2e0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((undefined4)uStack_2f0,0);
  if (iVar7 != 0) {
    iStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f8,4);
    iStack_2e0 = 0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2f4)(uStack_2f8);
    if (iStack_2e8 == 0) {
      iStack_2e0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar6 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_300);
      puStack_30c = (undefined4 *)PTR_DAT_0127c754;
      puStack_310 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_318 = (int *)PTR_DAT_0127c380;
      puStack_31c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_314 = iVar13;
    }
    do {
      iStack_2e0 = iVar6;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_2e8);
      iStack_2e0 = 0xe;
      iVar12 = (*(code *)*puStack_2fc)(uStack_300);
      if (iVar12 == 0) {
        iVar12 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_2e0 = 1;
      func_0x00e97d9c(&uStack_308,0,*puStack_30c,iStack_2e8);
      iStack_2e0 = 2;
      uVar11 = (*(code *)*puStack_304)(uStack_308);
      iStack_2e0 = 3;
      iVar12 = func_0x00055ca4(uVar11,*puStack_310);
      if (iVar12 == 0) {
        iStack_2e0 = 4;
        iVar12 = func_0x00e899f0();
      }
      iStack_2e0 = 5;
      iStack_320 = UnityEngine.Object::get_name(iVar12,0);
      iVar12 = iStack_314;
      if (iStack_314 == 0) {
        iStack_2e0 = 6;
        iVar12 = func_0x00e899f0();
      }
      iStack_2e0 = 7;
      uVar11 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_318 + 0xad) & 1) != 0) && (*(int *)(*piStack_318 + 0x60) == 0)) {
        iStack_2e0 = 8;
        uStack_324 = uVar11;
        func_0x00e97f1c();
        uVar11 = uStack_324;
      }
      iStack_2e0 = 9;
      uVar11 = System.String::Concat(0,*puStack_31c,uVar11,0);
      iVar12 = iStack_320;
      if (iStack_320 == 0) {
        iStack_2e0 = 10;
        func_0x00e899f0(10,uVar11);
        uVar11 = extraout_r1_02;
        iVar12 = extraout_r2_03;
      }
      iStack_2e0 = 0xb;
      iVar12 = System.String::Equals(iVar12,uVar11,0);
      uVar16 = CONCAT44(puStack_30c,&uStack_300);
      iVar6 = 0xd;
    } while (iVar12 == 0);
    iVar12 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_2e0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_2f0;
    if (iVar13 != 0) {
      iStack_2e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2f8,0,*(undefined4 *)puVar2);
      iStack_2e0 = 0xffffffff;
      (*(code *)*puStack_2f4)(uStack_2f8);
      uVar16 = uStack_2f0;
    }
    uStack_2f0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_2f0._0_4_ = (undefined4)uVar16;
    if ((iVar12 == 0x6c) || (iVar12 != 0x73)) {
      iStack_2e0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_2f0,uStack_2f0._4_4_);
      uStack_2f0 = uVar16;
      uVar16 = uStack_2f0;
    }
    uStack_2f0 = uVar16;
    piVar4 = (int *)func_0x00e0bfa4(auStack_2e4);
    return piVar4;
  }
  iStack_2e0 = 0xffffffff;
  func_0x00e899f0();
  iStack_2e0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2e0 = 0xffffffff;
  uVar16 = func_0x00047c54(iVar8);
  iVar6 = (int)uVar16;
  aiStack_338[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_33c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_338[1] = 0x64b3b;
  uStack_344 = 0xffffffff;
  uVar5 = (uint)bRam0141c430;
  iStack_34c = iVar8;
  iStack_348 = iVar12;
  iStack_340 = iVar13;
  if (uVar5 == 0) {
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar12 = AudioManager::LoadSound(uVar5,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar12 != 0) {
    uVar11 = UnityEngine.Object::get_name(iVar12,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar11 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar11,0);
    iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar13,uVar11,0);
    if (iVar13 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar13,0);
      uVar11 = UnityEngine.Component::get_transform(iVar6,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,uVar11,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar13,0);
        iVar8 = UnityEngine.Component::get_transform(iVar6,0);
        if (iVar8 != 0) {
          UnityEngine.Transform::get_position(&uStack_358,iVar8,0);
          if (iVar7 != 0) {
            uStack_35c = 0;
            UnityEngine.Transform::set_position(iVar7,uStack_358,uStack_354,uStack_350);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar11 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar4 = (int *)UnityEngine.GameObject::AddComponent(iVar13,uVar11,0);
            if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar4 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar4,iVar12,0);
              UnityEngine.AudioSource::set_volume(piVar4,*(undefined4 *)(iVar6 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar4,1,0);
              UnityEngine.AudioSource::Play(piVar4,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar4,0,0);
              UnityEngine.AudioSource::set_mute(piVar4,*(undefined1 *)(iVar6 + 0x10),0);
              uVar11 = UnityEngine.AudioClip::get_length(iVar12,0);
              piVar4 = (int *)UnityEngine.Object::Destroy(0,iVar13,uVar11,0);
              return piVar4;
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_418 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_360 = 0x64d65;
  ppiStack_3d4 = &piStack_364;
  puStack_3cc = (undefined1 *)(aiStack_438 + 2);
  iStack_3d8 = iRam0006503c + 0x64d9e;
  uVar5 = (uint)bRam0141c414;
  puStack_3dc = PTR____gxx_personality_sj0_0127c070;
  iStack_3d0 = (uRam00065040 | 1) + 0x64db6;
  piStack_364 = aiStack_338;
  func_0x00e0bfbc(auStack_3f4);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_3f0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStack_3f0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStack_3f0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uStack_3f0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_3f0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
  }
  uStack_3f0 = 0xffffffff;
  iVar13 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar13 != 0) {
    uStack_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_400,4);
    uStack_3f0 = 0xffffffff;
    iStack_3f8 = (*(code *)*puStack_3fc)(uStack_400);
    if (iStack_3f8 == 0) {
      uStack_3f0 = 10;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xb;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_408);
      puStack_414 = (undefined4 *)PTR_DAT_0127c754;
      puStack_41c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_420 = (int *)PTR_DAT_0127c380;
      puStack_424 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3f0 = uVar5;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_3f8);
      uStack_3f0 = 0xc;
      iVar12 = (*(code *)*puStack_404)(uStack_408);
      if (iVar12 == 0) {
        iVar12 = 0x61;
        piVar4 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_3f0 = 1;
      func_0x00e97d9c(&uStack_410,0,*puStack_414,iStack_3f8);
      uStack_3f0 = 2;
      uVar11 = (*(code *)*puStack_40c)(uStack_410);
      uStack_3f0 = 3;
      iVar12 = func_0x00055ca4(uVar11,*puStack_41c);
      if (iVar12 == 0) {
        uStack_3f0 = 4;
        iVar12 = func_0x00e899f0();
      }
      uStack_3f0 = 5;
      iStack_428 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_420 + 0xad) & 1) != 0) && (*(int *)(*piStack_420 + 0x60) == 0)) {
        uStack_3f0 = 6;
        func_0x00e97f1c();
      }
      uStack_3f0 = 7;
      uVar11 = System.String::Concat(0,*puStack_424,uStack_418,0);
      iVar12 = iStack_428;
      if (iStack_428 == 0) {
        uStack_3f0 = 8;
        func_0x00e899f0(8,uVar11);
        uVar11 = extraout_r1_03;
        iVar12 = extraout_r2_04;
      }
      uStack_3f0 = 9;
      iVar12 = System.String::Equals(iVar12,uVar11,0);
      uVar16 = CONCAT44(puStack_414,&uStack_408);
      uVar5 = 0xb;
    } while (iVar12 == 0);
    piVar4 = (int *)0x1;
    iVar12 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_3f0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_400,0,*(undefined4 *)puVar2);
      uStack_3f0 = 0xffffffff;
      (*(code *)*puStack_3fc)(uStack_400);
    }
    if ((iVar12 == 0x61) || (iVar12 != 99)) {
      piVar4 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_3f4);
    return piVar4;
  }
  uStack_3f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3f0 = 0xffffffff;
  uStack_4e0 = func_0x00047c54(iVar6);
  cVar3 = cRam0141c418;
  aiStack_438[0] = extraout_r3_02 << 4;
  iStack_4a0 = uVar5 << 6;
  aiStack_438[1] = 0x6503b;
  piStack_4b4 = aiStack_438;
  puStack_4ac = (undefined1 *)auStack_520;
  iStack_4b8 = iRam00065398 + 0x6508a;
  iStack_494 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar4 = &iStack_4a0;
  uStack_498 = aiStack_438[2];
  puStack_4bc = PTR____gxx_personality_sj0_0127c070;
  iStack_4b0 = (uRam0006539c | 1) + 0x650b2;
  iStack_49c = extraout_r3_02;
  uVar11 = func_0x00e0bfbc(auStack_4d4);
  uVar16 = uStack_4e0;
  if (cVar3 == '\0') {
    piStack_4d0 = (int *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    piStack_4d0 = (int *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    piStack_4d0 = (int *)0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    piStack_4d0 = (int *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    piStack_4d0 = (int *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    uVar16 = uStack_4e0;
  }
  uStack_4e0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_4d0 = (int *)0xffffffff;
  iVar13 = AudioManager::LoadMusic(uVar11,uStack_4e0._4_4_);
  uStack_4e0 = uVar16;
  piStack_4d0 = (int *)0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((undefined4)uStack_4e0,0);
  if (iVar6 != 0) {
    piStack_4d0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_4e8,4);
    piStack_4d0 = (int *)0xffffffff;
    iStack_4d8 = (*(code *)*puStack_4e4)(uStack_4e8);
    if (iStack_4d8 == 0) {
      piStack_4d0 = (int *)0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      piVar4 = (int *)0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_4f0);
      puStack_4fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_500 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_508 = (int *)PTR_DAT_0127c380;
      puStack_50c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_504 = iVar13;
    }
    do {
      piStack_4d0 = piVar4;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_4d8);
      piStack_4d0 = (int *)0xe;
      iVar12 = (*(code *)*puStack_4ec)(uStack_4f0);
      if (iVar12 == 0) goto LAB_0006535a;
      piStack_4d0 = (int *)0x1;
      func_0x00e97d9c(&uStack_4f8,0,*puStack_4fc,iStack_4d8);
      piStack_4d0 = (int *)0x2;
      uVar11 = (*(code *)*puStack_4f4)(uStack_4f8);
      piStack_4d0 = (int *)0x3;
      iVar12 = func_0x00055ca4(uVar11,*puStack_500);
      if (iVar12 == 0) {
        piStack_4d0 = (int *)0x4;
        iVar12 = func_0x00e899f0();
      }
      piStack_4d0 = (int *)0x5;
      iStack_510 = UnityEngine.Object::get_name(iVar12,0);
      iVar12 = iStack_504;
      if (iStack_504 == 0) {
        piStack_4d0 = (int *)0x6;
        iVar12 = func_0x00e899f0();
      }
      piStack_4d0 = (int *)0x7;
      uVar11 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_508 + 0xad) & 1) != 0) && (*(int *)(*piStack_508 + 0x60) == 0)) {
        piStack_4d0 = (int *)0x8;
        uStack_514 = uVar11;
        func_0x00e97f1c();
        uVar11 = uStack_514;
      }
      piStack_4d0 = (int *)0x9;
      uVar11 = System.String::Concat(0,*puStack_50c,uVar11,0);
      iVar12 = iStack_510;
      if (iStack_510 == 0) {
        piStack_4d0 = (int *)0xa;
        func_0x00e899f0(10,uVar11);
        uVar11 = extraout_r1_04;
        iVar12 = extraout_r2_05;
      }
      piStack_4d0 = (int *)0xb;
      iVar12 = System.String::Equals(iVar12,uVar11,0);
      uVar16 = CONCAT44(puStack_4fc,&uStack_4f0);
      piVar4 = (int *)0xd;
    } while (iVar12 == 0);
    iVar12 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_4d0 = (int *)0xffffffff;
      iVar13 = func_0x00e91ac4(iStack_4d8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_4e0;
      if (iVar13 != 0) {
        piStack_4d0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_4e8,0,*(undefined4 *)puVar2);
        piStack_4d0 = (int *)0xffffffff;
        (*(code *)*puStack_4e4)(uStack_4e8);
        uVar16 = uStack_4e0;
      }
      uStack_4e0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_4e0._0_4_ = (undefined4)uVar16;
      if ((iVar12 == 0x6c) || (iVar12 != 0x74)) {
        piStack_4d0 = (int *)0xffffffff;
        auStack_520[0] = uStack_498;
        AudioManager::PlaySoundAt((undefined4)uStack_4e0,uStack_4e0._4_4_,iStack_4a0,iStack_49c);
        uStack_4e0 = uVar16;
        uVar16 = uStack_4e0;
      }
      uStack_4e0 = uVar16;
      func_0x00e0bfa4(auStack_4d4);
      if (iVar6 == iStack_494) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar12 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_4d0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_4d0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_4d0 = (int *)0xffffffff;
  uVar16 = func_0x00047c54(0x141c418);
  iStack_544 = (int)uVar16;
  iStack_528 = extraout_r3_03 << 4;
  iStack_52c = extraout_r3_03 << 7;
  uStack_524 = 0x65399;
  uStack_534 = 0xffffffff;
  uStack_540 = 0x141c418;
  uVar5 = (uint)bRam0141c420;
  iStack_53c = iVar12;
  iStack_530 = iVar13;
  if (uVar5 == 0) {
    uVar11 = func_0x00e8e844(0x77);
    iVar12 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar13 = AudioManager::LoadSound(uVar5,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar13 != 0) {
    uVar11 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar11 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar11,0);
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar6,uVar11,0);
    if (iVar6 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
      uVar11 = UnityEngine.Component::get_transform(iStack_544,0);
      iVar12 = extraout_r3_03;
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,uVar11,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
        if (iVar7 != 0) {
          uStack_548 = 0;
          UnityEngine.Transform::set_position(iVar7,extraout_r2_06,extraout_r3_03,auStack_520[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar11 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar4 = (int *)UnityEngine.GameObject::AddComponent(iVar6,uVar11,0);
          if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar4 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar4,iVar13,0);
            iVar12 = iStack_544;
            UnityEngine.AudioSource::set_volume(piVar4,*(undefined4 *)(iStack_544 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar4,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar4,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar4,0,0);
            UnityEngine.AudioSource::set_mute(piVar4,*(undefined1 *)(iVar12 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar4,0x42c80000,0);
            uVar9 = UnityEngine.AudioClip::get_length(iVar13,0);
            puVar15 = auStack_520;
            uVar11 = uStack_534;
            iVar12 = iStack_530;
            iVar13 = iStack_52c;
            iVar7 = iStack_528;
            uVar10 = uStack_524;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_604 = func_0x00e899f0();
  uVar11 = uStack_548;
  cVar3 = cRam0141c41c;
  uStack_54c = 0x655c9;
  ppiStack_5d4 = &piStack_550;
  puStack_5cc = (undefined1 *)&uStack_650;
  iStack_5b4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_5d8 = iRam0006592c + 0x65616;
  uStack_5b8 = uStack_548;
  iStack_5fc = iStack_544;
  iStack_5d0 = (uRam00065930 | 1) + 0x65630;
  puStack_5dc = PTR____gxx_personality_sj0_0127c070;
  uStack_5c0 = extraout_r2_07;
  uStack_5bc = extraout_r3_04;
  piStack_550 = &iStack_528;
  uVar10 = func_0x00e0bfbc(auStack_5f4);
  uVar16 = uStack_604;
  if (cVar3 == '\0') {
    uStack_5f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_5f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_5f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_5f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_5f0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    uVar16 = uStack_604;
  }
  uStack_604._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_5f0 = 0xffffffff;
  iVar6 = AudioManager::LoadMusic(uVar10,uStack_604._4_4_);
  uStack_604 = uVar16;
  uStack_5f0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((undefined4)uStack_604,0);
  if (iVar7 != 0) {
    uStack_5f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_60c,4);
    uStack_5f0 = 0xffffffff;
    iStack_5f8 = (*(code *)*puStack_608)(uStack_60c);
    if (iStack_5f8 == 0) {
      uStack_5f0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar11 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_614);
      puStack_620 = (undefined4 *)PTR_DAT_0127c754;
      puStack_624 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_62c = (int *)PTR_DAT_0127c380;
      puStack_630 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_628 = iVar6;
    }
    do {
      uStack_5f0 = uVar11;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_5f8);
      uStack_5f0 = 0xe;
      iVar12 = (*(code *)*puStack_610)(uStack_614);
      if (iVar12 == 0) goto LAB_000658ee;
      uStack_5f0 = 1;
      func_0x00e97d9c(&uStack_61c,0,*puStack_620,iStack_5f8);
      uStack_5f0 = 2;
      uVar11 = (*(code *)*puStack_618)(uStack_61c);
      uStack_5f0 = 3;
      iVar12 = func_0x00055ca4(uVar11,*puStack_624);
      if (iVar12 == 0) {
        uStack_5f0 = 4;
        iVar12 = func_0x00e899f0();
      }
      uStack_5f0 = 5;
      iStack_634 = UnityEngine.Object::get_name(iVar12,0);
      iVar12 = iStack_628;
      if (iStack_628 == 0) {
        uStack_5f0 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_5f0 = 7;
      uVar11 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_62c + 0xad) & 1) != 0) && (*(int *)(*piStack_62c + 0x60) == 0)) {
        uStack_5f0 = 8;
        uStack_638 = uVar11;
        func_0x00e97f1c();
        uVar11 = uStack_638;
      }
      uStack_5f0 = 9;
      uStack_650 = 0;
      uVar11 = System.String::Concat(0,*puStack_630,uVar11,iStack_5fc);
      iVar12 = iStack_634;
      if (iStack_634 == 0) {
        uStack_5f0 = 10;
        func_0x00e899f0(10,uVar11);
        uVar11 = extraout_r1_05;
        iVar12 = extraout_r2_08;
      }
      uStack_5f0 = 0xb;
      iVar12 = System.String::Equals(iVar12,uVar11,0);
      uVar16 = CONCAT44(puStack_620,&uStack_614);
      uVar11 = 0xd;
    } while (iVar12 == 0);
    iVar12 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5f0 = 0xffffffff;
      iVar13 = func_0x00e91ac4(iStack_5f8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_604;
      if (iVar13 != 0) {
        uStack_5f0 = 0xffffffff;
        func_0x00e97d9c(&uStack_60c,0,*(undefined4 *)puVar2);
        uStack_5f0 = 0xffffffff;
        (*(code *)*puStack_608)(uStack_60c);
        uVar16 = uStack_604;
      }
      uStack_604._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_604._0_4_ = (undefined4)uVar16;
      if ((iVar12 == 0x6d) || (iVar12 != 0x76)) {
        uStack_5f0 = 0xffffffff;
        uStack_650 = uStack_5b8;
        iStack_64c = iStack_5fc;
        AudioManager::PlaySoundAt((undefined4)uStack_604,uStack_604._4_4_,uStack_5c0,uStack_5bc);
        uStack_604 = uVar16;
        uVar16 = uStack_604;
      }
      uStack_604 = uVar16;
      func_0x00e0bfa4(auStack_5f4);
      if (iVar6 == iStack_5b4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar12 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_5f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5f0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5f0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_658 = extraout_r3_05 << 4;
  uStack_654 = 0x6592d;
  iStack_65c = 0x7a;
  uStack_664 = 0xffffffff;
  uStack_670 = 0x141c41c;
  iStack_674 = 0x3d00;
  uVar5 = (uint)bRam0141c424;
  iStack_66c = iVar12;
  iStack_668 = iVar13;
  iStack_660 = iVar6;
  if (uVar5 == 0) {
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar13 = AudioManager::LoadSound(uVar5,extraout_r1_06);
  iVar12 = extraout_r3_05;
  if (iVar13 != 0) {
    uVar11 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_678 = 0;
    uVar11 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar11,iStack_64c);
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar6,uVar11,0);
    if (iVar6 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
      uVar11 = UnityEngine.Component::get_transform(iStack_674,0);
      if (iVar7 != 0) {
        iVar12 = 0;
        UnityEngine.Transform::set_parent(iVar7,uVar11,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
        if (iVar7 != 0) {
          uStack_678 = 0;
          UnityEngine.Transform::set_position(iVar7,extraout_r2_09,extraout_r3_05,uStack_650);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar11 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar4 = (int *)UnityEngine.GameObject::AddComponent(iVar6,uVar11,0);
          if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar4 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar4,iVar13,0);
            iVar12 = iStack_674;
            UnityEngine.AudioSource::set_volume(piVar4,*(undefined4 *)(iStack_674 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar4,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar4,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar4,0,0);
            UnityEngine.AudioSource::set_mute(piVar4,*(undefined1 *)(iVar12 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar4,0x42c80000,0);
            uVar9 = UnityEngine.AudioClip::get_length(iVar13,0);
            puVar15 = &uStack_650;
            uVar11 = uStack_664;
            iVar12 = iStack_660;
            iVar13 = iStack_65c;
            iVar7 = iStack_658;
            uVar10 = uStack_654;
code_r0x0051c0d4:
            puVar15[-1] = uVar10;
            puVar15[-2] = iVar7;
            puVar15[-3] = iVar13;
            puVar15[-4] = iVar12;
            puVar15[-5] = uVar11;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar6,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar4 = (int *)(*pcRam01424a64)(iVar6,uVar9);
            return piVar4;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uStack_67c = 0x65b5b;
  ppiVar14 = &piStack_680;
  puStack_6ec = auStack_750;
  iStack_6f8 = iRam00065ed0 + 0x65b94;
  uVar5 = (uint)bRam0141c434;
  puStack_6fc = PTR____gxx_personality_sj0_0127c070;
  iStack_6f0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_6f4 = ppiVar14;
  piStack_680 = &iStack_658;
  func_0x00e0bfbc(auStack_714);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_710 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_710 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_710 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_710 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_710 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_710 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    bRam0141c434 = 1;
  }
  uStack_710 = 0xffffffff;
  iStack_71c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_710 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_71c,0);
  uStack_710 = 0xffffffff;
  iVar13 = UnityEngine.Component::get_transform(uVar11,0);
  if (iVar13 == 0) {
    uStack_710 = 0xffffffff;
    func_0x00e899f0();
    uStack_710 = 0xffffffff;
    func_0x00047c54(iVar12);
LAB_00065eba:
    uStack_710 = 0xffffffff;
    func_0x00e899f0();
    uStack_710 = 0xffffffff;
    uVar11 = 0x65ecf;
    piVar4 = (int *)func_0x00e0bfa0();
    iVar12 = 0x24;
    ppiVar14 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_710 = 0xffffffff;
    func_0x00e97d5c(&uStack_724,4);
    uStack_710 = 0xffffffff;
    iStack_718 = (*(code *)*puStack_720)(uStack_724);
    if (iStack_718 == 0) {
      uStack_710 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_72c);
      puStack_740 = (undefined4 *)PTR_DAT_0127c754;
      puStack_744 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_748 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_710 = uVar5;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_718);
      uStack_710 = 0xe;
      iVar12 = (*(code *)*puStack_728)(uStack_72c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_710 = 1;
      func_0x00e97d9c(&uStack_73c,0,*puStack_740,iStack_718);
      uStack_710 = 2;
      uVar11 = (*(code *)*puStack_738)(uStack_73c);
      uStack_710 = 3;
      iVar12 = func_0x00055ca4(uVar11,*puStack_744);
      if (iVar12 == 0) {
        uStack_710 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_07;
      }
      uStack_710 = 5;
      iStack_74c = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_710 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_710 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_748,0);
      uVar16 = CONCAT44(puStack_740,&uStack_72c);
      uVar5 = 0xd;
      if (iVar12 != 0) {
        uStack_710 = 8;
        iStack_74c = UnityEngine.Component::get_gameObject(iStack_74c,0);
        if (iStack_71c == 0) {
          uStack_710 = 9;
          func_0x00e899f0();
        }
        uStack_710 = 10;
        func_0x00e97d5c(&uStack_734,0x1e,iStack_71c);
        uStack_710 = 0xb;
        (*(code *)*puStack_730)(uStack_734,iStack_74c);
        uVar5 = 0xd;
        uVar16 = CONCAT44(puStack_740,&uStack_72c);
      }
    }
    uStack_710 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_718,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_710 = 0xffffffff;
      func_0x00e97d9c(&uStack_724,0,*(undefined4 *)puVar2);
      uStack_710 = 0xffffffff;
      (*(code *)*puStack_720)(uStack_724);
    }
    if (iStack_71c == 0) goto LAB_00065eba;
    uStack_710 = 0xffffffff;
    func_0x00e97d5c(&uStack_724,0x17,iStack_71c);
    uStack_710 = 0xffffffff;
    iVar12 = (*(code *)*puStack_720)(uStack_724);
    puVar2 = PTR_DAT_0127c750;
    if (iVar12 < 1) {
      piVar4 = (int *)func_0x00e0bfa4(auStack_714);
      return piVar4;
    }
    uStack_710 = 0xffffffff;
    func_0x00e97d5c(&uStack_724,0x15,iStack_71c);
    uStack_710 = 0xffffffff;
    piVar4 = (int *)(*(code *)*puStack_720)(uStack_724,0);
    iVar12 = *(int *)puVar2;
    uStack_710 = 0xffffffff;
    uVar11 = 0x65e73;
  }
  pppiStack_7c4 = &ppiStack_758;
  puStack_7bc = auStack_7f0;
  iStack_7c8 = _DAT_00066000 + 0x65f0a;
  puStack_7cc = PTR____gxx_personality_sj0_0127c070;
  iStack_7c0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_758 = ppiVar14;
  uStack_754 = uVar11;
  func_0x00e0bfbc(auStack_7e4);
  if (piVar4 != (int *)0x0) {
    if (*piVar4 == iVar12) goto LAB_00065f66;
    uStack_7e0 = 0xffffffff;
    func_0x00e89e94(&iStack_7ec,*(undefined4 *)(*piVar4 + 0x18),iVar12);
    uStack_7e0 = 1;
    func_0x00e89b0c(iStack_7ec);
    uStack_7e0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_7ec + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(iStack_7ec + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar12 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 < 1) {
        func_0x00e0c148((undefined *)(iStack_7ec + -0xc),auStack_7e8);
      }
    }
  }
  piVar4 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_7e4);
  return piVar4;
}



// bool Weapon__HaveBullets (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf5d8

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * Weapon::HaveBullets(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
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
  undefined1 auStack_7e0 [4];
  int iStack_7dc;
  undefined1 auStack_7d8 [4];
  undefined1 auStack_7d4 [4];
  undefined4 uStack_7d0;
  undefined *puStack_7bc;
  int iStack_7b8;
  int ***pppiStack_7b4;
  int iStack_7b0;
  undefined1 *puStack_7ac;
  int **ppiStack_748;
  undefined4 uStack_744;
  undefined1 auStack_740 [4];
  int iStack_73c;
  undefined4 *puStack_738;
  undefined4 *puStack_734;
  undefined4 *puStack_730;
  undefined4 uStack_72c;
  undefined4 *puStack_728;
  undefined4 uStack_724;
  undefined4 *puStack_720;
  undefined4 uStack_71c;
  undefined4 *puStack_718;
  undefined4 uStack_714;
  undefined4 *puStack_710;
  int iStack_70c;
  int iStack_708;
  undefined1 auStack_704 [4];
  uint uStack_700;
  undefined *puStack_6ec;
  int iStack_6e8;
  int **ppiStack_6e4;
  int iStack_6e0;
  undefined1 *puStack_6dc;
  int *piStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  int iStack_664;
  undefined4 uStack_660;
  int iStack_65c;
  int iStack_658;
  undefined4 uStack_654;
  int iStack_650;
  int iStack_64c;
  int iStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  int iStack_63c;
  undefined4 uStack_628;
  int iStack_624;
  undefined4 *puStack_620;
  int *piStack_61c;
  int iStack_618;
  undefined4 *puStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  undefined8 uStack_5f4;
  int iStack_5ec;
  int iStack_5e8;
  undefined1 auStack_5e4 [4];
  undefined4 uStack_5e0;
  undefined *puStack_5cc;
  int iStack_5c8;
  int **ppiStack_5c4;
  int iStack_5c0;
  undefined1 *puStack_5bc;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  int *piStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  int iStack_534;
  undefined4 uStack_530;
  int iStack_52c;
  undefined4 uStack_524;
  int iStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 auStack_510 [3];
  undefined4 uStack_504;
  int iStack_500;
  undefined4 *puStack_4fc;
  int *piStack_4f8;
  int iStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined8 uStack_4d0;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  int *piStack_4c0;
  undefined *puStack_4ac;
  int iStack_4a8;
  int *piStack_4a4;
  int iStack_4a0;
  undefined1 *puStack_49c;
  int iStack_490;
  int iStack_48c;
  undefined4 uStack_488;
  int iStack_484;
  int aiStack_428 [4];
  int iStack_418;
  undefined4 *puStack_414;
  int *piStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  uint uStack_3e0;
  undefined *puStack_3cc;
  int iStack_3c8;
  int **ppiStack_3c4;
  int iStack_3c0;
  undefined1 *puStack_3bc;
  int *piStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  int iStack_33c;
  int iStack_338;
  undefined4 uStack_334;
  int iStack_330;
  int iStack_32c;
  int aiStack_328 [2];
  undefined1 auStack_320 [12];
  undefined4 uStack_314;
  int iStack_310;
  undefined4 *puStack_30c;
  int *piStack_308;
  int iStack_304;
  undefined4 *puStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  undefined8 uStack_2e0;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  int iStack_2d0;
  undefined *puStack_2bc;
  int iStack_2b8;
  int **ppiStack_2b4;
  int iStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  int iStack_230;
  int iStack_22c;
  int aiStack_218 [4];
  undefined4 uStack_208;
  int iStack_204;
  undefined4 *puStack_200;
  int *piStack_1fc;
  int iStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  int iStack_1c0;
  undefined *puStack_1ac;
  int iStack_1a8;
  int **ppiStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int aiStack_108 [2];
  undefined1 auStack_100 [12];
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  int iStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141cc6c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141cc6c = '\x01';
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&iStack_18,4);
    iVar13 = (*(code *)*puStack_14)(iStack_18);
    if (iVar13 != 1) {
      return (int *)0x1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = GameApp::GetInstance(0,0);
    if ((iVar13 != 0) && (iVar13 = GameApp::GetUserState(iVar13,0), iVar13 != 0)) {
      iVar13 = UserState::get_Enegy(iVar13,0);
      if (iVar13 < *(int *)(param_1 + 0xa4)) {
        func_0x00e97d5c(&iStack_18,0x19,param_1);
        (*(code *)*puStack_14)(iStack_18);
        func_0x00e97d5c(&iStack_18,5,param_1);
        (*(code *)*puStack_14)(iStack_18);
        return (int *)0x0;
      }
      return (int *)0x1;
    }
  }
  func_0x00e899f0();
  uStack_1c = 0xe3695;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc70 == '\0') {
    uVar12 = func_0x00e8f1d0(0x643);
    *(undefined4 *)PTR_DAT_0127d5f0 = uVar12;
    cRam0141cc70 = '\x01';
  }
  iStack_c0 = AudioManager::GetInstance(0,0);
  if (iStack_c0 == 0) {
    iStack_c0 = func_0x00e899f0();
  }
  cVar3 = cRam0141c408;
  uStack_bc = *(undefined4 *)PTR_DAT_0127d5f0;
  puStack_8c = auStack_100;
  iStack_98 = iRam000640f8 + 0x63e36;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam000640fc | 1) + 0x63e48;
  ppiStack_94 = &piStack_20;
  uVar12 = func_0x00e0bfbc(auStack_b4);
  if (cVar3 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_b0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_b0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_b0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_b0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uStack_b0 = 0xffffffff;
  iVar13 = AudioManager::LoadMusic(uVar12,uStack_bc);
  uStack_b0 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iStack_c0,0);
  if (iVar4 != 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c8,4);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_c4)(uStack_c8);
    if (iStack_b8 == 0) {
      uStack_b0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_d0);
      puStack_dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_e8 = (int *)PTR_DAT_0127c380;
      puStack_ec = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_e4 = iVar13;
    }
    do {
      uStack_b0 = unaff_r6;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_b8);
      uStack_b0 = 0xe;
      iVar13 = (*(code *)*puStack_cc)(uStack_d0);
      if (iVar13 == 0) {
        iVar13 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      uStack_b0 = 2;
      uVar12 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 3;
      iVar13 = func_0x00055ca4(uVar12,*puStack_e0);
      if (iVar13 == 0) {
        uStack_b0 = 4;
        iVar13 = func_0x00e899f0();
      }
      uStack_b0 = 5;
      iStack_f0 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_e4;
      if (iStack_e4 == 0) {
        uStack_b0 = 6;
        iVar13 = func_0x00e899f0();
      }
      uStack_b0 = 7;
      uVar12 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
        uStack_b0 = 8;
        uStack_f4 = uVar12;
        func_0x00e97f1c();
        uVar12 = uStack_f4;
      }
      uStack_b0 = 9;
      uVar12 = System.String::Concat(0,*puStack_ec,uVar12,0);
      iVar13 = iStack_f0;
      if (iStack_f0 == 0) {
        uStack_b0 = 10;
        func_0x00e899f0(10,uVar12);
        uVar12 = extraout_r1;
        iVar13 = extraout_r2;
      }
      uStack_b0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar12,0);
      uVar16 = CONCAT44(puStack_dc,&uStack_d0);
      unaff_r6 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)puVar2);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_c4)(uStack_c8);
    }
    if ((iVar13 == 0x6c) || (iVar13 != 0x73)) {
      uStack_b0 = 0xffffffff;
      AudioManager::PlaySound(iStack_c0,uStack_bc);
    }
    piVar5 = (int *)func_0x00e0bfa4(auStack_b4);
    return piVar5;
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b0 = 0xffffffff;
  uVar16 = func_0x00047c54(unaff_r8);
  iVar13 = (int)uVar16;
  aiStack_108[0] = extraout_r3 << 4;
  aiStack_108[1] = 0x640f7;
  uVar6 = (uint)bRam0141c428;
  if (uVar6 == 0) {
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar6;
  }
  iVar4 = AudioManager::LoadSound(uVar6,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar4 != 0) {
    uVar12 = UnityEngine.Object::get_name(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar12,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar12,0);
    if (iVar7 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar12 = UnityEngine.Component::get_transform(iVar13,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar12,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
        iVar9 = UnityEngine.Component::get_transform(iVar13,0);
        if ((iVar9 != 0) && (UnityEngine.Transform::get_position(&uStack_128,iVar9,0), iVar8 != 0))
        {
          uStack_12c = 0;
          UnityEngine.Transform::set_position(iVar8,uStack_128,uStack_124,uStack_120);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar5 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar12,0);
          if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar5 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar5,iVar4,0);
            UnityEngine.AudioSource::set_volume(piVar5,*(undefined4 *)(iVar13 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar5,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar5,0,0);
            UnityEngine.AudioSource::set_mute(piVar5,*(undefined1 *)(iVar13 + 0x10),0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar4,0);
            piVar5 = (int *)UnityEngine.Object::Destroy(0,iVar7,uVar12,0);
            return piVar5;
          }
        }
      }
    }
  }
  uStack_1d4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_130 = 0x64315;
  ppiStack_1a4 = &piStack_134;
  puStack_19c = (undefined1 *)(aiStack_218 + 2);
  iVar7 = iRam00064618 + 0x6434e;
  iStack_1a0 = (uRam0006461c | 1) + 0x6435c;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  uStack_1cc = extraout_r2_00;
  iStack_1a8 = iVar7;
  piStack_134 = aiStack_108;
  uVar12 = func_0x00e0bfbc(auStack_1c4);
  uVar16 = uStack_1d4;
  if (cVar3 == '\0') {
    iStack_1c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    iStack_1c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    iVar7 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    iStack_1c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    iStack_1c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    iStack_1c0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    uVar16 = uStack_1d4;
  }
  uStack_1d4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_1c0 = 0xffffffff;
  iVar9 = AudioManager::LoadMusic(uVar12,uStack_1d4._4_4_);
  uStack_1d4 = uVar16;
  iStack_1c0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_1d4,0);
  if (iVar8 != 0) {
    iStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1dc,4);
    iStack_1c0 = 0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1d8)(uStack_1dc);
    if (iStack_1c8 == 0) {
      iStack_1c0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar7 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_1e4);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      puStack_200 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_1f8 = iVar9;
    }
    do {
      iStack_1c0 = iVar7;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_1c8);
      iStack_1c0 = 0xe;
      iVar13 = (*(code *)*puStack_1e0)(uStack_1e4);
      if (iVar13 == 0) {
        iVar13 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_1c0 = 1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      iStack_1c0 = 2;
      uVar12 = (*(code *)*puStack_1e8)(uStack_1ec);
      iStack_1c0 = 3;
      iVar13 = func_0x00055ca4(uVar12,*puStack_1f4);
      if (iVar13 == 0) {
        iStack_1c0 = 4;
        iVar13 = func_0x00e899f0();
      }
      iStack_1c0 = 5;
      iStack_204 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_1f8;
      if (iStack_1f8 == 0) {
        iStack_1c0 = 6;
        iVar13 = func_0x00e899f0();
      }
      iStack_1c0 = 7;
      uVar12 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
        iStack_1c0 = 8;
        uStack_208 = uVar12;
        func_0x00e97f1c();
        uVar12 = uStack_208;
      }
      iStack_1c0 = 9;
      aiStack_218[2] = 0;
      uVar12 = System.String::Concat(0,*puStack_200,uVar12,uStack_1cc);
      iVar13 = iStack_204;
      if (iStack_204 == 0) {
        iStack_1c0 = 10;
        func_0x00e899f0(10,uVar12);
        uVar12 = extraout_r1_00;
        iVar13 = extraout_r2_01;
      }
      iStack_1c0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar12,0);
      uVar16 = CONCAT44(puStack_1f0,&uStack_1e4);
      iVar7 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_1c0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_1d4;
    if (iVar4 != 0) {
      iStack_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1dc,0,*(undefined4 *)puVar2);
      iStack_1c0 = 0xffffffff;
      (*(code *)*puStack_1d8)(uStack_1dc);
      uVar16 = uStack_1d4;
    }
    uStack_1d4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_1d4._0_4_ = (undefined4)uVar16;
    if ((iVar13 == 0x6d) || (iVar13 != 0x75)) {
      iStack_1c0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_1d4,uStack_1d4._4_4_,uStack_1cc);
      uStack_1d4 = uVar16;
      uVar16 = uStack_1d4;
    }
    uStack_1d4 = uVar16;
    piVar5 = (int *)func_0x00e0bfa4(auStack_1c4);
    return piVar5;
  }
  iStack_1c0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1c0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1c0 = 0xffffffff;
  func_0x00047c54(iVar13);
  aiStack_218[0] = extraout_r3_00 << 4;
  iVar9 = iVar9 * 0x80;
  aiStack_218[1] = 0x64617;
  uVar6 = (uint)bRam0141c42c;
  iStack_230 = iVar13;
  iStack_22c = iVar4;
  if (uVar6 == 0) {
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar6;
  }
  iVar13 = AudioManager::LoadSound(uVar6,extraout_r1_01);
  if (iVar13 != 0) {
    uVar12 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_240 = 0;
    uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar12,extraout_r2_02);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar12,0);
    if (iVar7 != 0) {
      iVar4 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar12 = UnityEngine.Component::get_transform(iVar9,0);
      if (iVar4 != 0) {
        UnityEngine.Transform::set_parent(iVar4,uVar12,0);
        iVar4 = UnityEngine.GameObject::get_transform(iVar7,0);
        iVar8 = UnityEngine.Component::get_transform(iVar9,0);
        if (iVar8 != 0) {
          UnityEngine.Transform::get_position(&uStack_23c,iVar8,0);
          if (iVar4 != 0) {
            uStack_240 = 0;
            UnityEngine.Transform::set_position(iVar4,uStack_23c,uStack_238,uStack_234);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar5 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar12,0);
            if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar5 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar5,iVar13,0);
              UnityEngine.AudioSource::set_volume(piVar5,*(undefined4 *)(iVar9 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar5,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar5,0,0);
              UnityEngine.AudioSource::set_mute(piVar5,*(undefined1 *)(iVar9 + 0x10),0);
              uVar12 = UnityEngine.AudioClip::get_length(iVar13,0);
              piVar5 = (int *)UnityEngine.Object::Destroy(0,iVar7,uVar12,0);
              return piVar5;
            }
          }
        }
      }
    }
  }
  uStack_2e0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_244 = 0x64841;
  ppiStack_2b4 = &piStack_248;
  puStack_2ac = auStack_320;
  iStack_2b8 = iRam00064b3c + 0x6487a;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  iStack_2b0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_248 = aiStack_218;
  uVar12 = func_0x00e0bfbc(auStack_2d4);
  uVar16 = uStack_2e0;
  if (cVar3 == '\0') {
    iStack_2d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    iStack_2d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    iVar7 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    iStack_2d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    iStack_2d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    iStack_2d0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    uVar16 = uStack_2e0;
  }
  uStack_2e0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_2d0 = 0xffffffff;
  iVar4 = AudioManager::LoadMusic(uVar12,uStack_2e0._4_4_);
  uStack_2e0 = uVar16;
  iStack_2d0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_2e0,0);
  if (iVar8 != 0) {
    iStack_2d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2e8,4);
    iStack_2d0 = 0xffffffff;
    iStack_2d8 = (*(code *)*puStack_2e4)(uStack_2e8);
    if (iStack_2d8 == 0) {
      iStack_2d0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar7 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_2f0);
      puStack_2fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_300 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_308 = (int *)PTR_DAT_0127c380;
      puStack_30c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_304 = iVar4;
    }
    do {
      iStack_2d0 = iVar7;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_2d8);
      iStack_2d0 = 0xe;
      iVar13 = (*(code *)*puStack_2ec)(uStack_2f0);
      if (iVar13 == 0) {
        iVar13 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_2d0 = 1;
      func_0x00e97d9c(&uStack_2f8,0,*puStack_2fc,iStack_2d8);
      iStack_2d0 = 2;
      uVar12 = (*(code *)*puStack_2f4)(uStack_2f8);
      iStack_2d0 = 3;
      iVar13 = func_0x00055ca4(uVar12,*puStack_300);
      if (iVar13 == 0) {
        iStack_2d0 = 4;
        iVar13 = func_0x00e899f0();
      }
      iStack_2d0 = 5;
      iStack_310 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_304;
      if (iStack_304 == 0) {
        iStack_2d0 = 6;
        iVar13 = func_0x00e899f0();
      }
      iStack_2d0 = 7;
      uVar12 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_308 + 0xad) & 1) != 0) && (*(int *)(*piStack_308 + 0x60) == 0)) {
        iStack_2d0 = 8;
        uStack_314 = uVar12;
        func_0x00e97f1c();
        uVar12 = uStack_314;
      }
      iStack_2d0 = 9;
      uVar12 = System.String::Concat(0,*puStack_30c,uVar12,0);
      iVar13 = iStack_310;
      if (iStack_310 == 0) {
        iStack_2d0 = 10;
        func_0x00e899f0(10,uVar12);
        uVar12 = extraout_r1_02;
        iVar13 = extraout_r2_03;
      }
      iStack_2d0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar12,0);
      uVar16 = CONCAT44(puStack_2fc,&uStack_2f0);
      iVar7 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_2d0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_2d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_2e0;
    if (iVar4 != 0) {
      iStack_2d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2e8,0,*(undefined4 *)puVar2);
      iStack_2d0 = 0xffffffff;
      (*(code *)*puStack_2e4)(uStack_2e8);
      uVar16 = uStack_2e0;
    }
    uStack_2e0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_2e0._0_4_ = (undefined4)uVar16;
    if ((iVar13 == 0x6c) || (iVar13 != 0x73)) {
      iStack_2d0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_2e0,uStack_2e0._4_4_);
      uStack_2e0 = uVar16;
      uVar16 = uStack_2e0;
    }
    uStack_2e0 = uVar16;
    piVar5 = (int *)func_0x00e0bfa4(auStack_2d4);
    return piVar5;
  }
  iStack_2d0 = 0xffffffff;
  func_0x00e899f0();
  iStack_2d0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2d0 = 0xffffffff;
  uVar16 = func_0x00047c54(iVar9);
  iVar7 = (int)uVar16;
  aiStack_328[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_32c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_328[1] = 0x64b3b;
  uStack_334 = 0xffffffff;
  uVar6 = (uint)bRam0141c430;
  iStack_33c = iVar9;
  iStack_338 = iVar13;
  iStack_330 = iVar4;
  if (uVar6 == 0) {
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar6;
  }
  iVar13 = AudioManager::LoadSound(uVar6,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar13 != 0) {
    uVar12 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar12,0);
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar4,uVar12,0);
    if (iVar4 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar4,0);
      uVar12 = UnityEngine.Component::get_transform(iVar7,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar12,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar4,0);
        iVar9 = UnityEngine.Component::get_transform(iVar7,0);
        if (iVar9 != 0) {
          UnityEngine.Transform::get_position(&uStack_348,iVar9,0);
          if (iVar8 != 0) {
            uStack_34c = 0;
            UnityEngine.Transform::set_position(iVar8,uStack_348,uStack_344,uStack_340);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar5 = (int *)UnityEngine.GameObject::AddComponent(iVar4,uVar12,0);
            if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar5 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar5,iVar13,0);
              UnityEngine.AudioSource::set_volume(piVar5,*(undefined4 *)(iVar7 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar5,1,0);
              UnityEngine.AudioSource::Play(piVar5,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar5,0,0);
              UnityEngine.AudioSource::set_mute(piVar5,*(undefined1 *)(iVar7 + 0x10),0);
              uVar12 = UnityEngine.AudioClip::get_length(iVar13,0);
              piVar5 = (int *)UnityEngine.Object::Destroy(0,iVar4,uVar12,0);
              return piVar5;
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_408 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_350 = 0x64d65;
  ppiStack_3c4 = &piStack_354;
  puStack_3bc = (undefined1 *)(aiStack_428 + 2);
  iStack_3c8 = iRam0006503c + 0x64d9e;
  uVar6 = (uint)bRam0141c414;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  iStack_3c0 = (uRam00065040 | 1) + 0x64db6;
  piStack_354 = aiStack_328;
  func_0x00e0bfbc(auStack_3e4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_3e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_3e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    iVar7 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_3e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_3e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_3e0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uStack_3e0 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar4 != 0) {
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f0,4);
    uStack_3e0 = 0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3ec)(uStack_3f0);
    if (iStack_3e8 == 0) {
      uStack_3e0 = 10;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xb;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_3f8);
      puStack_404 = (undefined4 *)PTR_DAT_0127c754;
      puStack_40c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_410 = (int *)PTR_DAT_0127c380;
      puStack_414 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3e0 = uVar6;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_3e8);
      uStack_3e0 = 0xc;
      iVar13 = (*(code *)*puStack_3f4)(uStack_3f8);
      if (iVar13 == 0) {
        iVar13 = 0x61;
        piVar5 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_3e0 = 1;
      func_0x00e97d9c(&uStack_400,0,*puStack_404,iStack_3e8);
      uStack_3e0 = 2;
      uVar12 = (*(code *)*puStack_3fc)(uStack_400);
      uStack_3e0 = 3;
      iVar13 = func_0x00055ca4(uVar12,*puStack_40c);
      if (iVar13 == 0) {
        uStack_3e0 = 4;
        iVar13 = func_0x00e899f0();
      }
      uStack_3e0 = 5;
      iStack_418 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) && (*(int *)(*piStack_410 + 0x60) == 0)) {
        uStack_3e0 = 6;
        func_0x00e97f1c();
      }
      uStack_3e0 = 7;
      uVar12 = System.String::Concat(0,*puStack_414,uStack_408,0);
      iVar13 = iStack_418;
      if (iStack_418 == 0) {
        uStack_3e0 = 8;
        func_0x00e899f0(8,uVar12);
        uVar12 = extraout_r1_03;
        iVar13 = extraout_r2_04;
      }
      uStack_3e0 = 9;
      iVar13 = System.String::Equals(iVar13,uVar12,0);
      uVar16 = CONCAT44(puStack_404,&uStack_3f8);
      uVar6 = 0xb;
    } while (iVar13 == 0);
    piVar5 = (int *)0x1;
    iVar13 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_3e0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3f0,0,*(undefined4 *)puVar2);
      uStack_3e0 = 0xffffffff;
      (*(code *)*puStack_3ec)(uStack_3f0);
    }
    if ((iVar13 == 0x61) || (iVar13 != 99)) {
      piVar5 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_3e4);
    return piVar5;
  }
  uStack_3e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3e0 = 0xffffffff;
  uStack_4d0 = func_0x00047c54(iVar7);
  cVar3 = cRam0141c418;
  aiStack_428[0] = extraout_r3_02 << 4;
  iStack_490 = uVar6 << 6;
  aiStack_428[1] = 0x6503b;
  piStack_4a4 = aiStack_428;
  puStack_49c = (undefined1 *)auStack_510;
  iStack_4a8 = iRam00065398 + 0x6508a;
  iStack_484 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar5 = &iStack_490;
  uStack_488 = aiStack_428[2];
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  iStack_4a0 = (uRam0006539c | 1) + 0x650b2;
  iStack_48c = extraout_r3_02;
  uVar12 = func_0x00e0bfbc(auStack_4c4);
  uVar16 = uStack_4d0;
  if (cVar3 == '\0') {
    piStack_4c0 = (int *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    piStack_4c0 = (int *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    piStack_4c0 = (int *)0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    piStack_4c0 = (int *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    piStack_4c0 = (int *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    uVar16 = uStack_4d0;
  }
  uStack_4d0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_4c0 = (int *)0xffffffff;
  iVar4 = AudioManager::LoadMusic(uVar12,uStack_4d0._4_4_);
  uStack_4d0 = uVar16;
  piStack_4c0 = (int *)0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((undefined4)uStack_4d0,0);
  if (iVar7 != 0) {
    piStack_4c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_4d8,4);
    piStack_4c0 = (int *)0xffffffff;
    iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
    if (iStack_4c8 == 0) {
      piStack_4c0 = (int *)0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      piVar5 = (int *)0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
      puStack_4ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_4f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4f8 = (int *)PTR_DAT_0127c380;
      puStack_4fc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_4f4 = iVar4;
    }
    do {
      piStack_4c0 = piVar5;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_4c8);
      piStack_4c0 = (int *)0xe;
      iVar13 = (*(code *)*puStack_4dc)(uStack_4e0);
      if (iVar13 == 0) goto LAB_0006535a;
      piStack_4c0 = (int *)0x1;
      func_0x00e97d9c(&uStack_4e8,0,*puStack_4ec,iStack_4c8);
      piStack_4c0 = (int *)0x2;
      uVar12 = (*(code *)*puStack_4e4)(uStack_4e8);
      piStack_4c0 = (int *)0x3;
      iVar13 = func_0x00055ca4(uVar12,*puStack_4f0);
      if (iVar13 == 0) {
        piStack_4c0 = (int *)0x4;
        iVar13 = func_0x00e899f0();
      }
      piStack_4c0 = (int *)0x5;
      iStack_500 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_4f4;
      if (iStack_4f4 == 0) {
        piStack_4c0 = (int *)0x6;
        iVar13 = func_0x00e899f0();
      }
      piStack_4c0 = (int *)0x7;
      uVar12 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_4f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4f8 + 0x60) == 0)) {
        piStack_4c0 = (int *)0x8;
        uStack_504 = uVar12;
        func_0x00e97f1c();
        uVar12 = uStack_504;
      }
      piStack_4c0 = (int *)0x9;
      uVar12 = System.String::Concat(0,*puStack_4fc,uVar12,0);
      iVar13 = iStack_500;
      if (iStack_500 == 0) {
        piStack_4c0 = (int *)0xa;
        func_0x00e899f0(10,uVar12);
        uVar12 = extraout_r1_04;
        iVar13 = extraout_r2_05;
      }
      piStack_4c0 = (int *)0xb;
      iVar13 = System.String::Equals(iVar13,uVar12,0);
      uVar16 = CONCAT44(puStack_4ec,&uStack_4e0);
      piVar5 = (int *)0xd;
    } while (iVar13 == 0);
    iVar13 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_4c0 = (int *)0xffffffff;
      iVar4 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_4d0;
      if (iVar4 != 0) {
        piStack_4c0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar2);
        piStack_4c0 = (int *)0xffffffff;
        (*(code *)*puStack_4d4)(uStack_4d8);
        uVar16 = uStack_4d0;
      }
      uStack_4d0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_4d0._0_4_ = (undefined4)uVar16;
      if ((iVar13 == 0x6c) || (iVar13 != 0x74)) {
        piStack_4c0 = (int *)0xffffffff;
        auStack_510[0] = uStack_488;
        AudioManager::PlaySoundAt((undefined4)uStack_4d0,uStack_4d0._4_4_,iStack_490,iStack_48c);
        uStack_4d0 = uVar16;
        uVar16 = uStack_4d0;
      }
      uStack_4d0 = uVar16;
      func_0x00e0bfa4(auStack_4c4);
      if (iVar7 == iStack_484) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar13 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_4c0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_4c0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_4c0 = (int *)0xffffffff;
  uVar16 = func_0x00047c54(0x141c418);
  iStack_534 = (int)uVar16;
  iStack_518 = extraout_r3_03 << 4;
  iStack_51c = extraout_r3_03 << 7;
  uStack_514 = 0x65399;
  uStack_524 = 0xffffffff;
  uStack_530 = 0x141c418;
  uVar6 = (uint)bRam0141c420;
  iStack_52c = iVar13;
  iStack_520 = iVar4;
  if (uVar6 == 0) {
    uVar12 = func_0x00e8e844(0x77);
    iVar13 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar6;
  }
  iVar4 = AudioManager::LoadSound(uVar6,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar4 != 0) {
    uVar12 = UnityEngine.Object::get_name(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar12,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar12,0);
    if (iVar7 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar12 = UnityEngine.Component::get_transform(iStack_534,0);
      iVar13 = extraout_r3_03;
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar12,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
        if (iVar8 != 0) {
          uStack_538 = 0;
          UnityEngine.Transform::set_position(iVar8,extraout_r2_06,extraout_r3_03,auStack_510[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar5 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar12,0);
          if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar5 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar5,iVar4,0);
            iVar13 = iStack_534;
            UnityEngine.AudioSource::set_volume(piVar5,*(undefined4 *)(iStack_534 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar5,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar5,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar5,0,0);
            UnityEngine.AudioSource::set_mute(piVar5,*(undefined1 *)(iVar13 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar5,0x42c80000,0);
            uVar10 = UnityEngine.AudioClip::get_length(iVar4,0);
            puVar15 = auStack_510;
            uVar12 = uStack_524;
            iVar13 = iStack_520;
            iVar4 = iStack_51c;
            iVar8 = iStack_518;
            uVar11 = uStack_514;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5f4 = func_0x00e899f0();
  uVar12 = uStack_538;
  cVar3 = cRam0141c41c;
  uStack_53c = 0x655c9;
  ppiStack_5c4 = &piStack_540;
  puStack_5bc = (undefined1 *)&uStack_640;
  iStack_5a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_5c8 = iRam0006592c + 0x65616;
  uStack_5a8 = uStack_538;
  iStack_5ec = iStack_534;
  iStack_5c0 = (uRam00065930 | 1) + 0x65630;
  puStack_5cc = PTR____gxx_personality_sj0_0127c070;
  uStack_5b0 = extraout_r2_07;
  uStack_5ac = extraout_r3_04;
  piStack_540 = &iStack_518;
  uVar11 = func_0x00e0bfbc(auStack_5e4);
  uVar16 = uStack_5f4;
  if (cVar3 == '\0') {
    uStack_5e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStack_5e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStack_5e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uStack_5e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_5e0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    uVar16 = uStack_5f4;
  }
  uStack_5f4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_5e0 = 0xffffffff;
  iVar7 = AudioManager::LoadMusic(uVar11,uStack_5f4._4_4_);
  uStack_5f4 = uVar16;
  uStack_5e0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_5f4,0);
  if (iVar8 != 0) {
    uStack_5e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5fc,4);
    uStack_5e0 = 0xffffffff;
    iStack_5e8 = (*(code *)*puStack_5f8)(uStack_5fc);
    if (iStack_5e8 == 0) {
      uStack_5e0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar12 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_604);
      puStack_610 = (undefined4 *)PTR_DAT_0127c754;
      puStack_614 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_61c = (int *)PTR_DAT_0127c380;
      puStack_620 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_618 = iVar7;
    }
    do {
      uStack_5e0 = uVar12;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_5e8);
      uStack_5e0 = 0xe;
      iVar13 = (*(code *)*puStack_600)(uStack_604);
      if (iVar13 == 0) goto LAB_000658ee;
      uStack_5e0 = 1;
      func_0x00e97d9c(&uStack_60c,0,*puStack_610,iStack_5e8);
      uStack_5e0 = 2;
      uVar12 = (*(code *)*puStack_608)(uStack_60c);
      uStack_5e0 = 3;
      iVar13 = func_0x00055ca4(uVar12,*puStack_614);
      if (iVar13 == 0) {
        uStack_5e0 = 4;
        iVar13 = func_0x00e899f0();
      }
      uStack_5e0 = 5;
      iStack_624 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_618;
      if (iStack_618 == 0) {
        uStack_5e0 = 6;
        iVar13 = func_0x00e899f0();
      }
      uStack_5e0 = 7;
      uVar12 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_61c + 0xad) & 1) != 0) && (*(int *)(*piStack_61c + 0x60) == 0)) {
        uStack_5e0 = 8;
        uStack_628 = uVar12;
        func_0x00e97f1c();
        uVar12 = uStack_628;
      }
      uStack_5e0 = 9;
      uStack_640 = 0;
      uVar12 = System.String::Concat(0,*puStack_620,uVar12,iStack_5ec);
      iVar13 = iStack_624;
      if (iStack_624 == 0) {
        uStack_5e0 = 10;
        func_0x00e899f0(10,uVar12);
        uVar12 = extraout_r1_05;
        iVar13 = extraout_r2_08;
      }
      uStack_5e0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar12,0);
      uVar16 = CONCAT44(puStack_610,&uStack_604);
      uVar12 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5e0 = 0xffffffff;
      iVar4 = func_0x00e91ac4(iStack_5e8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_5f4;
      if (iVar4 != 0) {
        uStack_5e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5fc,0,*(undefined4 *)puVar2);
        uStack_5e0 = 0xffffffff;
        (*(code *)*puStack_5f8)(uStack_5fc);
        uVar16 = uStack_5f4;
      }
      uStack_5f4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_5f4._0_4_ = (undefined4)uVar16;
      if ((iVar13 == 0x6d) || (iVar13 != 0x76)) {
        uStack_5e0 = 0xffffffff;
        uStack_640 = uStack_5a8;
        iStack_63c = iStack_5ec;
        AudioManager::PlaySoundAt((undefined4)uStack_5f4,uStack_5f4._4_4_,uStack_5b0,uStack_5ac);
        uStack_5f4 = uVar16;
        uVar16 = uStack_5f4;
      }
      uStack_5f4 = uVar16;
      func_0x00e0bfa4(auStack_5e4);
      if (iVar7 == iStack_5a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar13 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_5e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5e0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_648 = extraout_r3_05 << 4;
  uStack_644 = 0x6592d;
  iStack_64c = 0x7a;
  uStack_654 = 0xffffffff;
  uStack_660 = 0x141c41c;
  iStack_664 = 0x3d00;
  uVar6 = (uint)bRam0141c424;
  iStack_65c = iVar13;
  iStack_658 = iVar4;
  iStack_650 = iVar7;
  if (uVar6 == 0) {
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar6;
  }
  iVar4 = AudioManager::LoadSound(uVar6,extraout_r1_06);
  iVar13 = extraout_r3_05;
  if (iVar4 != 0) {
    uVar12 = UnityEngine.Object::get_name(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_668 = 0;
    uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar12,iStack_63c);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar12,0);
    if (iVar7 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar12 = UnityEngine.Component::get_transform(iStack_664,0);
      if (iVar8 != 0) {
        iVar13 = 0;
        UnityEngine.Transform::set_parent(iVar8,uVar12,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
        if (iVar8 != 0) {
          uStack_668 = 0;
          UnityEngine.Transform::set_position(iVar8,extraout_r2_09,extraout_r3_05,uStack_640);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar5 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar12,0);
          if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar5 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar5,iVar4,0);
            iVar13 = iStack_664;
            UnityEngine.AudioSource::set_volume(piVar5,*(undefined4 *)(iStack_664 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar5,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar5,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar5,0,0);
            UnityEngine.AudioSource::set_mute(piVar5,*(undefined1 *)(iVar13 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar5,0x42c80000,0);
            uVar10 = UnityEngine.AudioClip::get_length(iVar4,0);
            puVar15 = &uStack_640;
            uVar12 = uStack_654;
            iVar13 = iStack_650;
            iVar4 = iStack_64c;
            iVar8 = iStack_648;
            uVar11 = uStack_644;
code_r0x0051c0d4:
            puVar15[-1] = uVar11;
            puVar15[-2] = iVar8;
            puVar15[-3] = iVar4;
            puVar15[-4] = iVar13;
            puVar15[-5] = uVar12;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar7,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar5 = (int *)(*pcRam01424a64)(iVar7,uVar10);
            return piVar5;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uStack_66c = 0x65b5b;
  ppiVar14 = &piStack_670;
  puStack_6dc = auStack_740;
  iStack_6e8 = iRam00065ed0 + 0x65b94;
  uVar6 = (uint)bRam0141c434;
  puStack_6ec = PTR____gxx_personality_sj0_0127c070;
  iStack_6e0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_6e4 = ppiVar14;
  piStack_670 = &iStack_648;
  func_0x00e0bfbc(auStack_704);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_700 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStack_700 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStack_700 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStack_700 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_700 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStack_700 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar11;
    bRam0141c434 = 1;
  }
  uStack_700 = 0xffffffff;
  iStack_70c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_700 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_70c,0);
  uStack_700 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(uVar12,0);
  if (iVar4 == 0) {
    uStack_700 = 0xffffffff;
    func_0x00e899f0();
    uStack_700 = 0xffffffff;
    func_0x00047c54(iVar13);
LAB_00065eba:
    uStack_700 = 0xffffffff;
    func_0x00e899f0();
    uStack_700 = 0xffffffff;
    uVar12 = 0x65ecf;
    piVar5 = (int *)func_0x00e0bfa0();
    iVar13 = 0x24;
    ppiVar14 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_700 = 0xffffffff;
    func_0x00e97d5c(&uStack_714,4);
    uStack_700 = 0xffffffff;
    iStack_708 = (*(code *)*puStack_710)(uStack_714);
    if (iStack_708 == 0) {
      uStack_700 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_71c);
      puStack_730 = (undefined4 *)PTR_DAT_0127c754;
      puStack_734 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_738 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_700 = uVar6;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_708);
      uStack_700 = 0xe;
      iVar13 = (*(code *)*puStack_718)(uStack_71c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar13 == 0) break;
      uStack_700 = 1;
      func_0x00e97d9c(&uStack_72c,0,*puStack_730,iStack_708);
      uStack_700 = 2;
      uVar12 = (*(code *)*puStack_728)(uStack_72c);
      uStack_700 = 3;
      iVar13 = func_0x00055ca4(uVar12,*puStack_734);
      if (iVar13 == 0) {
        uStack_700 = 4;
        func_0x00e899f0();
        iVar13 = extraout_r1_07;
      }
      uStack_700 = 5;
      iStack_73c = iVar13;
      iVar13 = UnityEngine.Object::get_name(iVar13,0);
      if (iVar13 == 0) {
        uStack_700 = 6;
        iVar13 = func_0x00e899f0();
      }
      uStack_700 = 7;
      iVar13 = System.String::StartsWith(iVar13,*puStack_738,0);
      uVar16 = CONCAT44(puStack_730,&uStack_71c);
      uVar6 = 0xd;
      if (iVar13 != 0) {
        uStack_700 = 8;
        iStack_73c = UnityEngine.Component::get_gameObject(iStack_73c,0);
        if (iStack_70c == 0) {
          uStack_700 = 9;
          func_0x00e899f0();
        }
        uStack_700 = 10;
        func_0x00e97d5c(&uStack_724,0x1e,iStack_70c);
        uStack_700 = 0xb;
        (*(code *)*puStack_720)(uStack_724,iStack_73c);
        uVar6 = 0xd;
        uVar16 = CONCAT44(puStack_730,&uStack_71c);
      }
    }
    uStack_700 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_708,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_700 = 0xffffffff;
      func_0x00e97d9c(&uStack_714,0,*(undefined4 *)puVar2);
      uStack_700 = 0xffffffff;
      (*(code *)*puStack_710)(uStack_714);
    }
    if (iStack_70c == 0) goto LAB_00065eba;
    uStack_700 = 0xffffffff;
    func_0x00e97d5c(&uStack_714,0x17,iStack_70c);
    uStack_700 = 0xffffffff;
    iVar13 = (*(code *)*puStack_710)(uStack_714);
    puVar2 = PTR_DAT_0127c750;
    if (iVar13 < 1) {
      piVar5 = (int *)func_0x00e0bfa4(auStack_704);
      return piVar5;
    }
    uStack_700 = 0xffffffff;
    func_0x00e97d5c(&uStack_714,0x15,iStack_70c);
    uStack_700 = 0xffffffff;
    piVar5 = (int *)(*(code *)*puStack_710)(uStack_714,0);
    iVar13 = *(int *)puVar2;
    uStack_700 = 0xffffffff;
    uVar12 = 0x65e73;
  }
  pppiStack_7b4 = &ppiStack_748;
  puStack_7ac = auStack_7e0;
  iStack_7b8 = _DAT_00066000 + 0x65f0a;
  puStack_7bc = PTR____gxx_personality_sj0_0127c070;
  iStack_7b0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_748 = ppiVar14;
  uStack_744 = uVar12;
  func_0x00e0bfbc(auStack_7d4);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 == iVar13) goto LAB_00065f66;
    uStack_7d0 = 0xffffffff;
    func_0x00e89e94(&iStack_7dc,*(undefined4 *)(*piVar5 + 0x18),iVar13);
    uStack_7d0 = 1;
    func_0x00e89b0c(iStack_7dc);
    uStack_7d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_7dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_7dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar13 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar13 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar13 < 1) {
        func_0x00e0c148((undefined *)(iStack_7dc + -0xc),auStack_7d8);
      }
    }
  }
  piVar5 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_7d4);
  return piVar5;
}



// void Weapon__PlayBlankShootSound (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf694

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * Weapon::PlayBlankShootSound(void)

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
  
  if (cRam0141cc70 == '\0') {
    uVar13 = func_0x00e8f1d0(0x643);
    *(undefined4 *)PTR_DAT_0127d5f0 = uVar13;
    cRam0141cc70 = '\x01';
  }
  iStack_a0 = AudioManager::GetInstance(0,0);
  if (iStack_a0 == 0) {
    iStack_a0 = func_0x00e899f0();
  }
  cVar3 = cRam0141c408;
  uStack_9c = *(undefined4 *)PTR_DAT_0127d5f0;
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



// bool Weapon__CoolDown (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf6e8

undefined4 Weapon::CoolDown(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_s1;
  undefined8 uVar3;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar3 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0xc)),
                         2,0x20);
  if ((*(float *)(param_1 + 0x98) < (float)uVar3) &&
     (iVar2 = CanAttackForAttackTimeShared(param_1), iVar2 != 0)) {
    return 1;
  }
  return 0;
}



// int32_t Weapon__get_BulletCount (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf724

undefined4 Weapon::get_BulletCount(void)

{
  return 0;
}



// void Weapon__set_BulletCount (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xdf728

void Weapon::set_BulletCount(void)

{
  return;
}



// int32_t Weapon__get_Capacity (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf72c

undefined4 Weapon::get_Capacity(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6c);
}



// UnityEngine_Vector2_o Weapon__get_Deflection (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf730

void Weapon::get_Deflection(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x7c);
  *param_1 = *(undefined4 *)(param_2 + 0x78);
  param_1[1] = uVar1;
  return;
}



// uint8_t Weapon__get_UnlockLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf73c

undefined1 Weapon::get_UnlockLevel(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc0);
}



