// UIUtil - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIUtil___ctor (UIUtil_o* __this, const MethodInfo* method);
// RVA 0x7e4a0

void UIUtil::_ctor(int param_1)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  return;
}



// bool UIUtil__LoadAllAvatar (UIUtil_o* __this, int32_t type, bool active, bool isShop, const MethodInfo* method);
// RVA 0x7e4bc

ulonglong UIUtil::LoadAllAvatar(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  uint uVar11;
  int *unaff_r6;
  int iVar12;
  undefined *unaff_r8;
  undefined *puVar13;
  undefined *unaff_r10;
  int unaff_r11;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined *puStack_f4;
  undefined *puStack_f0;
  int iStack_ec;
  uint uStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined *puStack_d4;
  undefined *puStack_d0;
  int iStack_cc;
  int iStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  int aiStack_bc [4];
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int iStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 *puStack_7c;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_90 = param_3;
  iStack_80 = param_4;
  puStack_7c = param_2;
  if (cRam0141c61c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e864(0x800000a0);
    *(undefined4 *)PTR_DAT_0127c6e4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x18e);
    *(undefined4 *)PTR_DAT_0127d0f8 = uVar2;
    uVar2 = func_0x00e8f1d0(399);
    *(undefined4 *)PTR_DAT_0127d0fc = uVar2;
    uVar2 = func_0x00e8f1d0(400);
    *(undefined4 *)PTR_DAT_0127d100 = uVar2;
    uVar2 = func_0x00e8f1d0(0x191);
    *(undefined4 *)PTR_DAT_0127d104 = uVar2;
    uVar2 = func_0x00e8f1d0(0x192);
    *(undefined4 *)PTR_DAT_0127d108 = uVar2;
    uVar2 = func_0x00e8f1d0(0x193);
    *(undefined4 *)PTR_DAT_0127d10c = uVar2;
    uVar2 = func_0x00e8f1d0(0x194);
    *(undefined4 *)PTR_DAT_0127d110 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11e);
    *(undefined4 *)PTR_DAT_0127cf38 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11f);
    *(undefined4 *)PTR_DAT_0127cf3c = uVar2;
    cRam0141c61c = '\x01';
  }
  piVar4 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) {
    unaff_r6 = (int *)UserState::GetArmor(iVar3,0);
    UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127d0f8,0);
    UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127d0fc,0);
    UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127d100,0);
    UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127d104,0);
    uStack_84 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d108,0);
    uStack_88 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d10c,0);
    uStack_8c = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d110,0);
    if ((int)puStack_7c < 5) {
      if (unaff_r6 != (int *)0x0) {
        func_0x00e97d5c(&iStack_28,0x1f,unaff_r6);
        param_1 = (*(code *)*uStack_24)(iStack_28,puStack_7c);
        puVar13 = PTR_DAT_0127c750;
        iStack_98 = param_1;
        if (param_1 != 0) {
          unaff_r11 = 0;
          piStack_94 = (int *)PTR_DAT_0127ca34;
          puStack_a8 = (undefined4 *)PTR_DAT_0127cf38;
          puStack_ac = (undefined4 *)PTR_DAT_0127cf3c;
          piStack_9c = (int *)PTR_DAT_0127ccd8;
          piStack_a0 = (int *)PTR_DAT_0127cb44;
          puStack_a4 = (undefined4 *)PTR_DAT_0127c6e4;
          while( true ) {
            unaff_r6 = &iStack_28;
            func_0x00e97d5c(unaff_r6,0x14,param_1);
            uVar14 = (*(code *)*uStack_24)(iStack_28);
            uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
            if ((int)uVar14 <= unaff_r11) break;
            func_0x00e97d5c(unaff_r6,0x1f,param_1);
            iVar3 = (*(code *)*uStack_24)(iStack_28,unaff_r11);
            unaff_r10 = puVar13;
            if (iVar3 == 0) goto LAB_00082f44;
            uVar2 = Armor::get_Equipment(iVar3,0);
            iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
            if (iVar3 == 0) {
              if (iStack_80 == 0) {
                func_0x00e97d5c(unaff_r6,0x1f,param_1);
                iVar3 = (*(code *)*uStack_24)(iStack_28,unaff_r11);
                if (iVar3 == 0) goto LAB_00082f44;
                iVar3 = Armor::get_Level(iVar3,0);
                if (iVar3 != 0) {
                  func_0x00e97d5c(unaff_r6,0x1f,param_1);
                  iVar3 = (*(code *)*uStack_24)(iStack_28,unaff_r11);
                  if (iVar3 == 0) goto LAB_00082f44;
                  iVar3 = Armor::get_Level(iVar3,0);
                  if (iVar3 != 0xf) goto LAB_00082b2a;
                }
              }
              else {
LAB_00082b2a:
                func_0x00e97d5c(unaff_r6,0x1f,param_1);
                iVar3 = (*(code *)*uStack_24)(iStack_28,unaff_r11);
                unaff_r8 = puVar13;
                if (iVar3 == 0) goto LAB_00082f44;
                unaff_r10 = (undefined *)0x0;
                Armor::CreateArmor(iVar3,0);
                func_0x00e97d5c(unaff_r6,0x1f,param_1);
                iVar3 = (*(code *)*uStack_24)(iStack_28,unaff_r11);
                if (iVar3 == 0) goto LAB_00082f44;
                unaff_r6 = (int *)Armor::get_Equipment(iVar3,0);
                if (puStack_7c == (undefined4 *)0x1 && unaff_r11 == 0x14) {
                  if (unaff_r6 == (int *)0x0) goto LAB_00082f44;
                  iVar3 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                  if (((*(byte *)(*piStack_94 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_94 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  param_1 = 0;
                  if (iVar3 == 0) goto LAB_00082f44;
                  param_1 = UnityEngine.Transform::Find
                                      (iVar3,*(undefined4 *)(*(int *)(*piStack_94 + 0x50) + 0x14),0)
                  ;
                  iVar3 = UnityEngine.Object::op_Inequality(0,param_1,0,0);
                  if (iVar3 == 1) {
                    piVar5 = (int *)UnityEngine.Resources::Load(0,*puStack_a8,0);
                    piVar4 = (int *)0x0;
                    if (piVar5 != (int *)0x0) {
                      if (*piVar5 != *(int *)puVar13) {
                        piVar5 = (int *)0x0;
                      }
                      piVar4 = piVar5;
                    }
                    piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar4,0);
                    if ((((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar13)) ||
                        (piVar4 == (int *)0x0)) ||
                       (iVar3 = UnityEngine.GameObject::get_transform(piVar4,0), iVar3 == 0))
                    goto LAB_00082f44;
                    UnityEngine.Transform::set_parent(iVar3,param_1,0);
                    iVar3 = UnityEngine.GameObject::get_transform(piVar4,0);
                    UnityEngine.Vector3::get_zero(&uStack_34,0,0);
                    param_1 = 0;
                    if (iVar3 == 0) goto LAB_00082f44;
                    aiStack_bc[2] = 0;
                    UnityEngine.Transform::set_localPosition(iVar3,uStack_34,uStack_30,uStack_2c);
                    iVar3 = UnityEngine.GameObject::get_transform(piVar4,0);
                    UnityEngine.Quaternion::get_identity(&uStack_44,0,0);
                    param_1 = 0;
                    unaff_r10 = (undefined *)0x0;
                    if (iVar3 == 0) goto LAB_00082f44;
                    aiStack_bc[2] = uStack_38;
                    aiStack_bc[3] = 0;
                    UnityEngine.Transform::set_localRotation(iVar3,uStack_44,uStack_40,uStack_3c);
                  }
                  unaff_r10 = (undefined *)0x0;
                  iVar3 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                  if (((*(byte *)(*piStack_94 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_94 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  param_1 = 0;
                  if (iVar3 == 0) goto LAB_00082f44;
                  param_1 = UnityEngine.Transform::Find
                                      (iVar3,*(undefined4 *)(*(int *)(*piStack_94 + 0x50) + 0x10),0)
                  ;
                  iVar3 = UnityEngine.Object::op_Inequality(0,param_1,0,0);
                  if (iVar3 == 1) {
                    piVar5 = (int *)UnityEngine.Resources::Load(0,*puStack_ac,0);
                    piVar4 = (int *)0x0;
                    if (piVar5 != (int *)0x0) {
                      if (*piVar5 != *(int *)puVar13) {
                        piVar5 = (int *)0x0;
                      }
                      piVar4 = piVar5;
                    }
                    piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar4,0);
                    if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar13)) ||
                       ((piVar4 == (int *)0x0 ||
                        (iVar3 = UnityEngine.GameObject::get_transform(piVar4,0), iVar3 == 0))))
                    goto LAB_00082f44;
                    UnityEngine.Transform::set_parent(iVar3,param_1,0);
                    iVar3 = UnityEngine.GameObject::get_transform(piVar4,0);
                    UnityEngine.Vector3::get_zero(&uStack_50,0,0);
                    param_1 = 0;
                    if (iVar3 == 0) goto LAB_00082f44;
                    aiStack_bc[2] = 0;
                    UnityEngine.Transform::set_localPosition(iVar3,uStack_50,uStack_4c,uStack_48);
                    param_1 = UnityEngine.GameObject::get_transform(piVar4,0);
                    UnityEngine.Quaternion::get_identity(&uStack_60,0,0);
                    unaff_r10 = (undefined *)0x0;
                    if (param_1 == 0) goto LAB_00082f44;
                    aiStack_bc[2] = uStack_54;
                    aiStack_bc[3] = 0;
                    UnityEngine.Transform::set_localRotation(param_1,uStack_60,uStack_5c,uStack_58);
                  }
                }
                unaff_r10 = (undefined *)0x0;
                if (unaff_r6 == (int *)0x0) goto LAB_00082f44;
                param_1 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                iVar3 = *piStack_9c;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *piStack_9c;
                }
                piVar4 = *(int **)(*(int *)(iVar3 + 0x50) + 100);
                unaff_r10 = puVar13;
                if (piVar4 == (int *)0x0) goto LAB_00082f44;
                if ((undefined4 *)piVar4[3] <= puStack_7c) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (param_1 == 0) goto LAB_00082f44;
                param_1 = UnityEngine.Transform::FindChild(param_1,piVar4[(int)(puStack_7c + 1)],0);
                piVar5 = (int *)UnityEngine.Object::Instantiate(0,uStack_84,0);
                if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar13)) ||
                   (piVar5 == (int *)0x0)) goto LAB_00082f44;
                piVar4 = (int *)UnityEngine.GameObject::get_transform(piVar5,0);
                uVar2 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                if (piVar4 == (int *)0x0) goto LAB_00082f44;
                UnityEngine.Transform::set_parent(piVar4,uVar2,0);
                piVar5 = (int *)UnityEngine.Object::Instantiate(0,uStack_88,0);
                if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar13)) ||
                   (piVar5 == (int *)0x0)) goto LAB_00082f44;
                piVar4 = (int *)UnityEngine.GameObject::get_transform(piVar5,0);
                uVar2 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                if (piVar4 == (int *)0x0) goto LAB_00082f44;
                UnityEngine.Transform::set_parent(piVar4,uVar2,0);
                piVar5 = (int *)UnityEngine.Object::Instantiate(0,uStack_8c,0);
                if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar13)) ||
                   (piVar5 == (int *)0x0)) goto LAB_00082f44;
                piVar4 = (int *)UnityEngine.GameObject::get_transform(piVar5,0);
                uVar2 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                if (piVar4 == (int *)0x0) goto LAB_00082f44;
                UnityEngine.Transform::set_parent(piVar4,uVar2,0);
                iVar3 = UnityEngine.Object::op_Inequality(0,param_1,0,0);
                piVar5 = unaff_r6;
                if (iVar3 == 1) {
                  if (param_1 == 0) goto LAB_00082f44;
                  piVar5 = (int *)UnityEngine.Component::get_gameObject(param_1,0);
                }
                if (((*(byte *)(*piStack_a0 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_a0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r6 = (int *)0x0;
                if (piVar5 == (int *)0x0) goto LAB_00082f44;
                param_1 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                    (piVar5,*puStack_a4);
                unaff_r6 = &iStack_28;
                func_0x00e97d5c(unaff_r6,0x1f,iStack_98);
                piVar4 = (int *)(*(code *)*uStack_24)(iStack_28,unaff_r11);
                if ((param_1 == 0) ||
                   (UnityEngine.BoxCollider::get_center(&uStack_6c,param_1,0), piVar4 == (int *)0x0)
                   ) goto LAB_00082f44;
                aiStack_bc[2] = 0;
                Armor::set_Center(piVar4,uStack_6c,uStack_68,uStack_64);
                param_1 = iStack_98;
                func_0x00e97d5c(unaff_r6,0x1f,iStack_98);
                iVar3 = (*(code *)*uStack_24)(iStack_28,unaff_r11);
                if ((iVar3 == 0) || (iVar3 = Armor::get_Equipment(iVar3,0), iVar3 == 0))
                goto LAB_00082f44;
                UnityEngine.GameObject::SetActive(iVar3,uStack_90,0);
              }
            }
            unaff_r11 = unaff_r11 + 1;
          }
          goto LAB_00082f3a;
        }
      }
    }
    else {
      if (((*(byte *)(*piVar4 + 0xad) & 1) != 0) && (*(int *)(*piVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) &&
         (piVar4 = (int *)UserState::GetWeapons(iVar3,0), puVar13 = PTR_DAT_0127c750,
         piStack_94 = piVar4, piVar4 != (int *)0x0)) {
        unaff_r11 = *(int *)(param_1 + 0x10);
        puStack_7c = (undefined4 *)PTR_DAT_0127c6e4;
        while( true ) {
          unaff_r6 = &iStack_28;
          func_0x00e97d5c(unaff_r6,0x14,piVar4);
          uVar14 = (*(code *)*uStack_24)(iStack_28);
          uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 <= unaff_r11) break;
          func_0x00e97d5c(unaff_r6,0x1f,piVar4);
          param_1 = (*(code *)*uStack_24)(iStack_28,unaff_r11);
          unaff_r8 = puVar13;
          if (param_1 == 0) goto LAB_00082f44;
          uVar2 = Weapon::get_Gun(param_1,0);
          iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
          if ((iVar3 == 0) &&
             ((iStack_80 != 0 ||
              ((iVar3 = Weapon::get_Level(param_1,0), iVar3 != 0 &&
               (iVar3 = Weapon::get_Level(param_1,0), iVar3 != 0xf)))))) {
            Weapon::CreateGunForUI(param_1,0);
            piVar4 = (int *)Weapon::get_Gun(param_1,0);
            piVar5 = piVar4;
            if (unaff_r11 < 0x27) {
              if (unaff_r11 - 0x18U < 2) {
LAB_00082838:
                iVar3 = Weapon::get_Gun(param_1,0);
                if ((iVar3 == 0) ||
                   (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 == 0))
                goto LAB_00082f44;
                iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0);
                if (iVar3 == 0) goto LAB_00082f48;
              }
              else if (unaff_r11 == 0x16) {
                iVar3 = Weapon::get_Gun(param_1,0);
                if ((iVar3 == 0) ||
                   (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 == 0))
                goto LAB_00082f44;
                iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0);
                if (iVar3 == 0) goto LAB_00082f4c;
              }
              else {
                if (unaff_r11 != 0x17) goto LAB_000828c4;
                iVar3 = Weapon::get_Gun(param_1,0);
                if ((iVar3 == 0) ||
                   (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 == 0))
                goto LAB_00082f44;
                iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0);
                if (iVar3 == 0) goto LAB_00082f50;
              }
LAB_000828bc:
              piVar5 = (int *)UnityEngine.Component::get_gameObject(iVar3,0);
            }
            else {
              if (unaff_r11 == 0x27) goto LAB_00082838;
              if (unaff_r11 == 0x2c) {
                iVar3 = Weapon::get_Gun(param_1,0);
                if (((iVar3 != 0) &&
                    (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 != 0)) &&
                   (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0))
                goto LAB_000828bc;
                goto LAB_00082f44;
              }
            }
LAB_000828c4:
            piVar6 = (int *)UnityEngine.Object::Instantiate(0,uStack_84,0);
            piVar4 = piVar5;
            if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)puVar13)) || (piVar6 == (int *)0x0))
            goto LAB_00082f44;
            unaff_r8 = (undefined *)UnityEngine.GameObject::get_transform(piVar6,0);
            iVar3 = Weapon::get_Gun(param_1,0);
            unaff_r10 = puVar13;
            if ((iVar3 == 0) ||
               (uVar2 = UnityEngine.GameObject::get_transform(iVar3,0), unaff_r8 == (undefined *)0x0
               )) goto LAB_00082f44;
            UnityEngine.Transform::set_parent(unaff_r8,uVar2,0);
            piVar6 = (int *)UnityEngine.Object::Instantiate(0,uStack_88,0);
            unaff_r6 = piVar5;
            unaff_r8 = puVar13;
            if ((piVar6 == (int *)0x0) || ((*piVar6 != *(int *)puVar13 || (piVar6 == (int *)0x0))))
            goto LAB_00082f44;
            piVar4 = (int *)UnityEngine.GameObject::get_transform(piVar6,0);
            iVar3 = Weapon::get_Gun(param_1,0);
            if ((iVar3 == 0) ||
               (uVar2 = UnityEngine.GameObject::get_transform(iVar3,0), piVar4 == (int *)0x0))
            goto LAB_00082f44;
            UnityEngine.Transform::set_parent(piVar4,uVar2,0);
            piVar6 = (int *)UnityEngine.Object::Instantiate(0,uStack_8c,0);
            if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)puVar13)) || (piVar6 == (int *)0x0))
            goto LAB_00082f44;
            piVar4 = (int *)UnityEngine.GameObject::get_transform(piVar6,0);
            iVar3 = Weapon::get_Gun(param_1,0);
            if (((iVar3 == 0) ||
                (uVar2 = UnityEngine.GameObject::get_transform(iVar3,0), piVar4 == (int *)0x0)) ||
               (UnityEngine.Transform::set_parent(piVar4,uVar2,0), piVar5 == (int *)0x0))
            goto LAB_00082f44;
            iVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (piVar5,*puStack_7c);
            unaff_r6 = &iStack_28;
            if (iVar3 == 0) goto LAB_00082f44;
            UnityEngine.BoxCollider::get_center(&uStack_78,iVar3,0);
            aiStack_bc[2] = 0;
            Weapon::set_Center(param_1,uStack_78,uStack_74,uStack_70);
            iVar3 = Weapon::get_Gun(param_1,0);
            piVar4 = piStack_94;
            if (iVar3 == 0) goto LAB_00082f44;
            UnityEngine.GameObject::SetActive(iVar3,uStack_90,0);
          }
          unaff_r11 = unaff_r11 + 1;
        }
LAB_00082f3a:
        return CONCAT44(uVar2,1);
      }
    }
  }
LAB_00082f44:
  func_0x00e899f0();
  puVar13 = unaff_r8;
LAB_00082f48:
  func_0x00e899f0();
LAB_00082f4c:
  func_0x00e899f0();
LAB_00082f50:
  func_0x00e899f0();
  aiStack_bc[1] = 0x82f55;
  uVar11 = 0x141c620;
  uStack_d8 = extraout_r2;
  puStack_d4 = puVar13;
  puStack_d0 = unaff_r10;
  iStack_cc = unaff_r11;
  iStack_c8 = param_1;
  piStack_c4 = piVar4;
  piStack_c0 = unaff_r6;
  aiStack_bc[0] = (int)register0x00000054 + -8;
  if (cRam0141c620 == '\0') {
    uVar2 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar2;
    cRam0141c620 = '\x01';
  }
  iVar3 = extraout_r1;
  if ((extraout_r1 != 0) &&
     (iVar7 = UnityEngine.GameObject::get_renderer(extraout_r1,0), iVar7 != 0)) {
    uVar14 = UnityEngine.Renderer::get_materials(iVar7,0);
    puVar1 = PTR_DAT_0127cf80;
    uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar7 = (int)uVar14;
    if (iVar7 != 0) {
      unaff_r10 = (undefined *)(iVar7 + 0x10);
      uVar11 = 0;
      while( true ) {
        uVar8 = *(uint *)(iVar7 + 0xc);
        if ((int)uVar8 <= (int)uVar11) {
          return CONCAT44(uVar2,uVar8);
        }
        if (uVar8 <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar12 = *(int *)(unaff_r10 + uVar11 * 4);
        unaff_r6 = (int *)0x0;
        puVar13 = puVar1;
        if (iVar12 == 0) break;
        iVar3 = UnityEngine.Material::get_mainTexture(iVar12,0);
        iVar9 = UnityEngine.Object::op_Equality(0,iVar3,0,0);
        if (iVar9 == 1) {
          iVar3 = UnityEngine.Material::GetTexture(iVar12,*(undefined4 *)puVar1,0);
        }
        UnityEngine.Material::set_shader(iVar12,uStack_d8,0);
        UnityEngine.Material::SetTexture(iVar12,*(undefined4 *)puVar1,iVar3,0);
        uVar11 = uVar11 + 1;
        uVar2 = extraout_r1_00;
      }
    }
  }
  func_0x00e899f0();
  uStack_dc = 0x83027;
  puStack_f4 = puVar13;
  puStack_f0 = unaff_r10;
  iStack_ec = iVar3;
  uStack_e8 = uVar11;
  piStack_e4 = unaff_r6;
  piStack_e0 = aiStack_bc;
  if (cRam0141c624 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141c624 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) {
    iVar3 = UserState::GetArmor(iVar3,0);
    if (iVar3 == 0) goto LAB_00083260;
    iVar7 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_fc,0x14,iVar3);
      iVar12 = (*(code *)*puStack_f8)(uStack_fc);
      if (iVar12 <= iVar7) break;
      func_0x00e97d5c(&uStack_fc,0x1f,iVar3);
      iVar12 = (*(code *)*puStack_f8)(uStack_fc,iVar7);
      if (iVar12 == 0) goto LAB_0008325c;
      iVar9 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_fc,0x14,iVar12);
        iVar10 = (*(code *)*puStack_f8)(uStack_fc);
        if (iVar10 <= iVar9) break;
        func_0x00e97d5c(&uStack_fc,0x1f,iVar12);
        iVar10 = (*(code *)*puStack_f8)(uStack_fc,iVar9);
        if (iVar10 == 0) goto LAB_0008325c;
        uVar2 = Armor::get_Equipment(iVar10,0);
        iVar10 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
        if (iVar10 == 0) {
          func_0x00e97d5c(&uStack_fc,0x1f,iVar12);
          iVar10 = (*(code *)*puStack_f8)(uStack_fc,iVar9);
          if (iVar10 == 0) goto LAB_0008325c;
          uVar2 = Armor::get_Equipment(iVar10,0);
          UnityEngine.Object::Destroy(0,uVar2,0);
          func_0x00e97d5c(&uStack_fc,0x1f,iVar12);
          iVar10 = (*(code *)*puStack_f8)(uStack_fc,iVar9);
          if (iVar10 == 0) goto LAB_0008325c;
          Armor::set_Equipment(iVar10,0,0);
        }
        iVar9 = iVar9 + 1;
      }
      iVar7 = iVar7 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) &&
       (iVar3 = UserState::GetWeapons(iVar3,0), iVar3 != 0)) {
      iVar7 = 0;
      do {
        func_0x00e97d5c(&uStack_fc,0x14,iVar3);
        uVar15 = (*(code *)*puStack_f8)(uStack_fc);
        if ((int)uVar15 <= iVar7) {
          return uVar15;
        }
        func_0x00e97d5c(&uStack_fc,0x1f,iVar3);
        iVar12 = (*(code *)*puStack_f8)(uStack_fc,iVar7);
        if (iVar12 == 0) break;
        uVar2 = Weapon::get_Gun(iVar12,0);
        iVar12 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
        if (iVar12 == 0) {
          func_0x00e97d5c(&uStack_fc,0x1f,iVar3);
          iVar12 = (*(code *)*puStack_f8)(uStack_fc,iVar7);
          if (iVar12 == 0) break;
          uVar2 = Weapon::get_Gun(iVar12,0);
          UnityEngine.Object::Destroy(0,uVar2,0);
          func_0x00e97d5c(&uStack_fc,0x1f,iVar3);
          iVar12 = (*(code *)*puStack_f8)(uStack_fc,iVar7);
          if (iVar12 == 0) break;
          Weapon::set_Gun(iVar12,0,0);
        }
        iVar7 = iVar7 + 1;
      } while( true );
    }
  }
LAB_0008325c:
  func_0x00e899f0();
LAB_00083260:
  uVar11 = func_0x00e899f0();
  return (ulonglong)uVar11;
}



// void UIUtil__SetShader (UIUtil_o* __this, UnityEngine_GameObject_o* obj, UnityEngine_Shader_o* shader, const MethodInfo* method);
// RVA 0x7ef54

void UIUtil::SetShader(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r6;
  int iVar8;
  undefined *unaff_r8;
  int unaff_r10;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined *puStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar6 = 0x141c620;
  uStack_24 = param_3;
  if (cRam0141c620 == '\0') {
    uVar2 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar2;
    cRam0141c620 = '\x01';
  }
  if (((param_2 != 0) && (iVar3 = UnityEngine.GameObject::get_renderer(param_2,0), iVar3 != 0)) &&
     (iVar3 = UnityEngine.Renderer::get_materials(iVar3,0), puVar1 = PTR_DAT_0127cf80, iVar3 != 0))
  {
    unaff_r10 = iVar3 + 0x10;
    uVar6 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar6) {
        return;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(unaff_r10 + uVar6 * 4);
      unaff_r6 = 0;
      unaff_r8 = puVar1;
      if (iVar8 == 0) break;
      param_2 = UnityEngine.Material::get_mainTexture(iVar8,0);
      iVar4 = UnityEngine.Object::op_Equality(0,param_2,0,0);
      if (iVar4 == 1) {
        param_2 = UnityEngine.Material::GetTexture(iVar8,*(undefined4 *)puVar1,0);
      }
      UnityEngine.Material::set_shader(iVar8,uStack_24,0);
      UnityEngine.Material::SetTexture(iVar8,*(undefined4 *)puVar1,param_2,0);
      uVar6 = uVar6 + 1;
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x83027;
  puStack_40 = unaff_r8;
  iStack_3c = unaff_r10;
  iStack_38 = param_2;
  uStack_34 = uVar6;
  uStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141c624 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141c624 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) {
    iVar3 = UserState::GetArmor(iVar3,0);
    if (iVar3 == 0) goto LAB_00083260;
    iVar8 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_48,0x14,iVar3);
      iVar4 = (*(code *)*puStack_44)(uStack_48);
      if (iVar4 <= iVar8) break;
      func_0x00e97d5c(&uStack_48,0x1f,iVar3);
      iVar4 = (*(code *)*puStack_44)(uStack_48,iVar8);
      if (iVar4 == 0) goto LAB_0008325c;
      iVar7 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_48,0x14,iVar4);
        iVar5 = (*(code *)*puStack_44)(uStack_48);
        if (iVar5 <= iVar7) break;
        func_0x00e97d5c(&uStack_48,0x1f,iVar4);
        iVar5 = (*(code *)*puStack_44)(uStack_48,iVar7);
        if (iVar5 == 0) goto LAB_0008325c;
        uVar2 = Armor::get_Equipment(iVar5,0);
        iVar5 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
        if (iVar5 == 0) {
          func_0x00e97d5c(&uStack_48,0x1f,iVar4);
          iVar5 = (*(code *)*puStack_44)(uStack_48,iVar7);
          if (iVar5 == 0) goto LAB_0008325c;
          uVar2 = Armor::get_Equipment(iVar5,0);
          UnityEngine.Object::Destroy(0,uVar2,0);
          func_0x00e97d5c(&uStack_48,0x1f,iVar4);
          iVar5 = (*(code *)*puStack_44)(uStack_48,iVar7);
          if (iVar5 == 0) goto LAB_0008325c;
          Armor::set_Equipment(iVar5,0,0);
        }
        iVar7 = iVar7 + 1;
      }
      iVar8 = iVar8 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) &&
       (iVar3 = UserState::GetWeapons(iVar3,0), iVar3 != 0)) {
      iVar8 = 0;
      do {
        func_0x00e97d5c(&uStack_48,0x14,iVar3);
        iVar4 = (*(code *)*puStack_44)(uStack_48);
        if (iVar4 <= iVar8) {
          return;
        }
        func_0x00e97d5c(&uStack_48,0x1f,iVar3);
        iVar4 = (*(code *)*puStack_44)(uStack_48,iVar8);
        if (iVar4 == 0) break;
        uVar2 = Weapon::get_Gun(iVar4,0);
        iVar4 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
        if (iVar4 == 0) {
          func_0x00e97d5c(&uStack_48,0x1f,iVar3);
          iVar4 = (*(code *)*puStack_44)(uStack_48,iVar8);
          if (iVar4 == 0) break;
          uVar2 = Weapon::get_Gun(iVar4,0);
          UnityEngine.Object::Destroy(0,uVar2,0);
          func_0x00e97d5c(&uStack_48,0x1f,iVar3);
          iVar4 = (*(code *)*puStack_44)(uStack_48,iVar8);
          if (iVar4 == 0) break;
          Weapon::set_Gun(iVar4,0,0);
        }
        iVar8 = iVar8 + 1;
      } while( true );
    }
  }
LAB_0008325c:
  func_0x00e899f0();
LAB_00083260:
  func_0x00e899f0();
  return;
}



// void UIUtil__FreeAllAvatar (UIUtil_o* __this, const MethodInfo* method);
// RVA 0x7f028

void UIUtil::FreeAllAvatar(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c624 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141c624 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((iVar1 != 0) && (iVar1 = GameApp::GetUserState(iVar1,0), iVar1 != 0)) {
    iVar1 = UserState::GetArmor(iVar1,0);
    if (iVar1 == 0) goto LAB_00083260;
    iVar6 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_24,0x14,iVar1);
      iVar2 = (*(code *)*puStack_20)(uStack_24);
      if (iVar2 <= iVar6) break;
      func_0x00e97d5c(&uStack_24,0x1f,iVar1);
      iVar2 = (*(code *)*puStack_20)(uStack_24,iVar6);
      if (iVar2 == 0) goto LAB_0008325c;
      iVar5 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_24,0x14,iVar2);
        iVar3 = (*(code *)*puStack_20)(uStack_24);
        if (iVar3 <= iVar5) break;
        func_0x00e97d5c(&uStack_24,0x1f,iVar2);
        iVar3 = (*(code *)*puStack_20)(uStack_24,iVar5);
        if (iVar3 == 0) goto LAB_0008325c;
        uVar4 = Armor::get_Equipment(iVar3,0);
        iVar3 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
        if (iVar3 == 0) {
          func_0x00e97d5c(&uStack_24,0x1f,iVar2);
          iVar3 = (*(code *)*puStack_20)(uStack_24,iVar5);
          if (iVar3 == 0) goto LAB_0008325c;
          uVar4 = Armor::get_Equipment(iVar3,0);
          UnityEngine.Object::Destroy(0,uVar4,0);
          func_0x00e97d5c(&uStack_24,0x1f,iVar2);
          iVar3 = (*(code *)*puStack_20)(uStack_24,iVar5);
          if (iVar3 == 0) goto LAB_0008325c;
          Armor::set_Equipment(iVar3,0,0);
        }
        iVar5 = iVar5 + 1;
      }
      iVar6 = iVar6 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = GameApp::GetInstance(0,0);
    if (((iVar1 != 0) && (iVar1 = GameApp::GetUserState(iVar1,0), iVar1 != 0)) &&
       (iVar1 = UserState::GetWeapons(iVar1,0), iVar1 != 0)) {
      iVar6 = 0;
      do {
        func_0x00e97d5c(&uStack_24,0x14,iVar1);
        iVar2 = (*(code *)*puStack_20)(uStack_24);
        if (iVar2 <= iVar6) {
          return;
        }
        func_0x00e97d5c(&uStack_24,0x1f,iVar1);
        iVar2 = (*(code *)*puStack_20)(uStack_24,iVar6);
        if (iVar2 == 0) break;
        uVar4 = Weapon::get_Gun(iVar2,0);
        iVar2 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
        if (iVar2 == 0) {
          func_0x00e97d5c(&uStack_24,0x1f,iVar1);
          iVar2 = (*(code *)*puStack_20)(uStack_24,iVar6);
          if (iVar2 == 0) break;
          uVar4 = Weapon::get_Gun(iVar2,0);
          UnityEngine.Object::Destroy(0,uVar4,0);
          func_0x00e97d5c(&uStack_24,0x1f,iVar1);
          iVar2 = (*(code *)*puStack_20)(uStack_24,iVar6);
          if (iVar2 == 0) break;
          Weapon::set_Gun(iVar2,0,0);
        }
        iVar6 = iVar6 + 1;
      } while( true );
    }
  }
LAB_0008325c:
  func_0x00e899f0();
LAB_00083260:
  func_0x00e899f0();
  return;
}



