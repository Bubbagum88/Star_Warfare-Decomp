// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AssistMantis___ctor (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x103e78

void AssistMantis::_ctor(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141cf58 == '\0') {
    uVar2 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x189);
    *(undefined4 *)PTR_DAT_0127d65c = uVar2;
    uVar2 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar2;
    cRam0141cf58 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  CoopMantis::_ctor(param_1);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d65c);
  AssistMantisInitState::_ctor(uVar2,0);
  puVar1 = PTR_DAT_0127d73c;
  iVar3 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  **(undefined4 **)(iVar3 + 0x50) = uVar2;
  return;
}



// void AssistMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x104038

void AssistMantis::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141cf5c == '\0') {
    uVar3 = func_0x00e8e7f8(0x18b);
    *(undefined4 *)PTR_DAT_0127d664 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18d);
    *(undefined4 *)PTR_DAT_0127d658 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18e);
    *(undefined4 *)PTR_DAT_0127d654 = uVar3;
    uVar3 = func_0x00e8e7f8(399);
    *(undefined4 *)PTR_DAT_0127d66c = uVar3;
    uVar3 = func_0x00e8e7f8(400);
    *(undefined4 *)PTR_DAT_0127d670 = uVar3;
    uVar3 = func_0x00e8e7f8(0x191);
    *(undefined4 *)PTR_DAT_0127d64c = uVar3;
    uVar3 = func_0x00e8e7f8(0x192);
    *(undefined4 *)PTR_DAT_0127d668 = uVar3;
    uVar3 = func_0x00e8e7f8(0x193);
    *(undefined4 *)PTR_DAT_0127d660 = uVar3;
    uVar3 = func_0x00e8e7f8(0x194);
    *(undefined4 *)PTR_DAT_0127d650 = uVar3;
    cRam0141cf5c = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d664);
  AssistMantisSeePlayerState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d674;
  puVar1 = PTR_DAT_0127d658;
  **(undefined4 **)(*(int *)PTR_DAT_0127d674 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisInitStartFlyState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d654;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisInitLandingState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d66c;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisWatchIdleState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d670;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisWatchState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d64c;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisAssistIdleState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d668;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisShotState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d660;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisLaserState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d650;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisBoomerangState::_ctor(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = uVar3;
  return;
}



// void AssistMantis__Init (AssistMantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x10425c

void AssistMantis::Init(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  CoopMantis::Init();
  iVar10 = UnityEngine.Object::op_Inequality(0,0,*(undefined4 *)(param_1 + 0x368),0);
  if (iVar10 != 1) {
    return;
  }
  iVar10 = *(int *)(param_1 + 0x368);
  if (iVar10 != 0) {
    if (pcRam01423d08 == (code *)0x0) {
      pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423d08)(iVar10,0);
    return;
  }
  uVar18 = func_0x00e899f0();
  iVar10 = (int)uVar18;
  if (cRam0141cf9c == '\0') {
    uVar11 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar11;
    uVar11 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar11;
    uVar11 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar11;
    uVar11 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar11;
    uVar11 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x1da);
    *(undefined4 *)PTR_DAT_0127da04 = uVar11;
    uVar11 = func_0x00e8f1d0(0x1db);
    *(undefined4 *)PTR_DAT_0127da08 = uVar11;
    uVar11 = func_0x00e8f1d0(0x1dc);
    *(undefined4 *)PTR_DAT_0127da0c = uVar11;
    uVar11 = func_0x00e8f1d0(0x1dd);
    *(undefined4 *)PTR_DAT_0127da10 = uVar11;
    uVar11 = func_0x00e8f1d0(0x1de);
    *(undefined4 *)PTR_DAT_0127da14 = uVar11;
    uVar11 = func_0x00e8f1d0(0x1df);
    *(undefined4 *)PTR_DAT_0127da18 = uVar11;
    cRam0141cf9c = '\x01';
  }
  uStack_38 = 0;
  Mantis::Init(iVar10,(int)((ulonglong)uVar18 >> 0x20),0);
  if (*(int *)(iVar10 + 8) != 0) {
    iVar12 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 8),0);
    puVar1 = PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (((iVar12 != 0) &&
        (iVar12 = UnityEngine.Transform::FindChild
                            (iVar12,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54),0),
        iVar12 != 0)) && (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 != 0)) {
      uVar11 = UnityEngine.GameObject::get_collider(iVar12,0);
      *(undefined4 *)(iVar10 + 0x368) = uVar11;
      uVar11 = *(undefined4 *)PTR_DAT_0127c898;
      func_0x00e87108(uVar11);
      uVar11 = func_0x00e860a0(uVar11,6);
      *(undefined4 *)(iVar10 + 0x37c) = uVar11;
      puVar1 = PTR_DAT_0127ccac;
      iVar12 = *(int *)PTR_DAT_0127ccac;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar1;
      }
      iVar12 = UnityEngine.GameObject::FindGameObjectsWithTag
                         (0,*(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x28),0);
      puVar9 = PTR_DAT_0127da18;
      puVar8 = PTR_DAT_0127da14;
      puVar7 = PTR_DAT_0127da10;
      puVar6 = PTR_DAT_0127da0c;
      puVar5 = PTR_DAT_0127da08;
      puVar4 = PTR_DAT_0127da04;
      puVar3 = PTR_DAT_0127d6e0;
      puVar2 = PTR_DAT_0127d6d8;
      puVar1 = PTR_DAT_0127d6c8;
      if (iVar12 != 0) {
        uVar16 = 0;
        do {
          if ((int)*(uint *)(iVar12 + 0xc) <= (int)uVar16) {
            *(undefined1 *)(iVar10 + 0x3ac) = 1;
            *(undefined4 *)(iVar10 + 0x3b0) = 0;
            *(undefined4 *)(iVar10 + 0x3b4) = 0;
            *(undefined2 *)(iVar10 + 0x3b8) = 0;
            CoopMantis::CreateDefent();
            return;
          }
          if (*(uint *)(iVar12 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar17 = *(int *)(iVar12 + 0x10 + uVar16 * 4);
          if (iVar17 == 0) break;
          iVar13 = UnityEngine.Object::get_name(iVar17,0);
          if (iVar13 != 0) {
            iVar14 = *(int *)puVar1;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar14 + 0x50) + 0x24) == 0) {
              iVar14 = func_0x00e919f4(*(undefined4 *)puVar3);
              System.Collections.Generic.Dictionary<object,_int>::_ctor
                        (iVar14,6,*(undefined4 *)puVar2);
              if (iVar14 == 0) break;
              uVar11 = *(undefined4 *)puVar4;
              func_0x00e97d5c(&uStack_34,0x12,iVar14);
              (*(code *)*puStack_30)(uStack_34,uVar11,0);
              uVar11 = *(undefined4 *)puVar5;
              func_0x00e97d5c(&uStack_34,0x12,iVar14);
              (*(code *)*puStack_30)(uStack_34,uVar11,1);
              uVar11 = *(undefined4 *)puVar6;
              func_0x00e97d5c(&uStack_34,0x12,iVar14);
              (*(code *)*puStack_30)(uStack_34,uVar11,2);
              uVar11 = *(undefined4 *)puVar7;
              func_0x00e97d5c(&uStack_34,0x12,iVar14);
              (*(code *)*puStack_30)(uStack_34,uVar11,3);
              uVar11 = *(undefined4 *)puVar8;
              func_0x00e97d5c(&uStack_34,0x12,iVar14);
              (*(code *)*puStack_30)(uStack_34,uVar11,4);
              uVar11 = *(undefined4 *)puVar9;
              func_0x00e97d5c(&uStack_34,0x12,iVar14);
              (*(code *)*puStack_30)(uStack_34,uVar11,5);
              iVar15 = *(int *)puVar1;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar1;
              }
              *(int *)(*(int *)(iVar15 + 0x50) + 0x24) = iVar14;
              iVar14 = *(int *)puVar1;
            }
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar14 + 0x50) + 0x24) == 0) break;
            func_0x00e97d5c(&uStack_34,0x27);
            iVar13 = (*(code *)*puStack_30)(uStack_34,iVar13,&uStack_38);
            if (iVar13 == 1) {
              switch(uStack_38) {
              case 0:
                iVar13 = *(int *)(iVar10 + 0x37c);
                if (iVar13 == 0) goto LAB_00108830;
                if (*(int *)(iVar13 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar17 = UnityEngine.GameObject::get_transform(iVar17,0);
                if (iVar17 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_44,iVar17,0);
                *(undefined4 *)(iVar13 + 0x18) = uStack_3c;
                *(undefined8 *)(iVar13 + 0x10) = uStack_44;
                break;
              case 1:
                iVar13 = *(int *)(iVar10 + 0x37c);
                if (iVar13 == 0) goto LAB_00108830;
                if (*(uint *)(iVar13 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar17 = UnityEngine.GameObject::get_transform(iVar17,0);
                if (iVar17 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_50,iVar17,0);
                *(undefined4 *)(iVar13 + 0x24) = uStack_48;
                *(undefined8 *)(iVar13 + 0x1c) = uStack_50;
                break;
              case 2:
                iVar13 = *(int *)(iVar10 + 0x37c);
                if (iVar13 == 0) goto LAB_00108830;
                if (*(uint *)(iVar13 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar17 = UnityEngine.GameObject::get_transform(iVar17,0);
                if (iVar17 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_5c,iVar17,0);
                *(undefined4 *)(iVar13 + 0x30) = uStack_54;
                *(undefined8 *)(iVar13 + 0x28) = uStack_5c;
                break;
              case 3:
                iVar13 = *(int *)(iVar10 + 0x37c);
                if (iVar13 == 0) goto LAB_00108830;
                if (*(uint *)(iVar13 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar17 = UnityEngine.GameObject::get_transform(iVar17,0);
                if (iVar17 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_68,iVar17,0);
                *(undefined4 *)(iVar13 + 0x3c) = uStack_60;
                *(undefined8 *)(iVar13 + 0x34) = uStack_68;
                break;
              case 4:
                iVar13 = *(int *)(iVar10 + 0x37c);
                if (iVar13 == 0) goto LAB_00108830;
                if (*(uint *)(iVar13 + 0xc) < 5) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar17 = UnityEngine.GameObject::get_transform(iVar17,0);
                if (iVar17 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_74,iVar17,0);
                *(undefined4 *)(iVar13 + 0x48) = uStack_6c;
                *(undefined8 *)(iVar13 + 0x40) = uStack_74;
                break;
              case 5:
                iVar13 = *(int *)(iVar10 + 0x37c);
                if (iVar13 == 0) goto LAB_00108830;
                if (*(uint *)(iVar13 + 0xc) < 6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar17 = UnityEngine.GameObject::get_transform(iVar17,0);
                if (iVar17 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_80,iVar17,0);
                *(undefined4 *)(iVar13 + 0x54) = uStack_78;
                *(undefined8 *)(iVar13 + 0x4c) = uStack_80;
              }
            }
          }
          uVar16 = uVar16 + 1;
        } while( true );
      }
    }
  }
LAB_00108830:
  iVar10 = func_0x00e899f0();
  if (cRam0141cf60 == '\0') {
    uVar11 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar11;
    cRam0141cf60 = '\x01';
  }
  Mantis::loadParameters(iVar10,0);
  *(undefined4 *)(iVar10 + 0x390) = 0x41c00000;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(iVar10 + 0x394) = 0x3dcccccd;
  *(undefined4 *)(iVar10 + 0x39c) = 0x40a00000;
  *(undefined4 *)(iVar10 + 0x398) = 0x41f00000;
  *(undefined4 *)(iVar10 + 0x38c) = 0x41a00000;
  *(undefined4 *)(iVar10 + 0x3a0) = 3;
  *(undefined4 *)(iVar10 + 0x3a4) = 1;
  *(undefined4 *)(iVar10 + 0x3a8) = 0x41800000;
  *(undefined **)(iVar10 + 0x6c) = &UNK_00013880;
  *(undefined4 *)(iVar10 + 0x264) = 0x3e19999a;
  *(undefined4 *)(iVar10 + 0x268) = 4;
  *(undefined4 *)(iVar10 + 0xb4) = 400;
  *(undefined4 *)(iVar10 + 0xa8) = 2000;
  *(undefined4 *)(iVar10 + 0xac) = 0xaf0;
  *(undefined4 *)(iVar10 + 0xb0) = 0x5a4;
  *(undefined4 *)(iVar10 + 0x2e4) = 0x640;
  *(undefined4 *)(iVar10 + 0x2e8) = 0x8ae;
  iVar12 = *(int *)puVar1;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar1;
  }
  *(undefined4 *)(iVar10 + 0x3bc) = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x58);
  *(undefined4 *)(iVar10 + 0x3c0) = 0x3f99999a;
  *(undefined4 *)(iVar10 + 0x3c4) = 0x3f99999a;
  *(undefined4 *)(iVar10 + 0x3c8) = 0x42000000;
  *(undefined4 *)(iVar10 + 0x3cc) = 0x32;
  return;
}



// void AssistMantis__loadParameters (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x104834

void AssistMantis::loadParameters(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141cf60 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141cf60 = '\x01';
  }
  Mantis::loadParameters(param_1,0);
  *(undefined4 *)(param_1 + 0x390) = 0x41c00000;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(param_1 + 0x394) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x39c) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x398) = 0x41f00000;
  *(undefined4 *)(param_1 + 0x38c) = 0x41a00000;
  *(undefined4 *)(param_1 + 0x3a0) = 3;
  *(undefined4 *)(param_1 + 0x3a4) = 1;
  *(undefined4 *)(param_1 + 0x3a8) = 0x41800000;
  *(undefined **)(param_1 + 0x6c) = &UNK_00013880;
  *(undefined4 *)(param_1 + 0x264) = 0x3e19999a;
  *(undefined4 *)(param_1 + 0x268) = 4;
  *(undefined4 *)(param_1 + 0xb4) = 400;
  *(undefined4 *)(param_1 + 0xa8) = 2000;
  *(undefined4 *)(param_1 + 0xac) = 0xaf0;
  *(undefined4 *)(param_1 + 0xb0) = 0x5a4;
  *(undefined4 *)(param_1 + 0x2e4) = 0x640;
  *(undefined4 *)(param_1 + 0x2e8) = 0x8ae;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined4 *)(param_1 + 0x3bc) = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58);
  *(undefined4 *)(param_1 + 0x3c0) = 0x3f99999a;
  *(undefined4 *)(param_1 + 0x3c4) = 0x3f99999a;
  *(undefined4 *)(param_1 + 0x3c8) = 0x42000000;
  *(undefined4 *)(param_1 + 0x3cc) = 0x32;
  return;
}



// void AssistMantis__AddCashAndExp (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x1049b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float AssistMantis::AddCashAndExp(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  undefined4 extraout_r1;
  undefined *puVar11;
  undefined *puVar12;
  int iVar13;
  uint uVar14;
  int unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar15;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined *puStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  int iStack_68;
  int *piStack_64;
  undefined *puStack_60;
  int *piStack_5c;
  int aiStack_58 [4];
  undefined4 uStack_48;
  int iStack_44;
  
  piVar2 = *(int **)(param_1 + 0x360);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)func_0x00e899f0();
  }
  puVar11 = (undefined *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar3;
    uVar3 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar3;
    uVar3 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar3;
  }
  if (piVar2[0x14] != 0) {
    Player::MakeCombo(piVar2[0x14],0);
    puVar11 = (undefined *)piVar2[0x14];
    if (puVar11 != (undefined *)0x0) {
      iVar4 = Player::get_Kills(puVar11,0);
      Player::set_Kills(puVar11,iVar4 + 1,0);
      if ((piVar2[0x14] != 0) && (iVar4 = Player::GetSkills(piVar2[0x14],0), iVar4 != 0)) {
        puVar11 = (undefined *)PlayerSkill::GetSkill(iVar4,3,0);
        if ((piVar2[0x14] != 0) && (iVar4 = Player::GetSkills(piVar2[0x14],0), iVar4 != 0)) {
          uVar3 = PlayerSkill::GetSkill(iVar4,4,0);
          if (piVar2[0x14] != 0) {
            iVar4 = Player::GetCombo(piVar2[0x14],0);
            if (iVar4 < 10) {
              if (piVar2[0x14] == 0) goto LAB_0010903e;
              iVar4 = Player::GetCombo(piVar2[0x14],0);
              if (iVar4 < 8) {
                if (piVar2[0x14] == 0) goto LAB_0010903e;
                iVar4 = Player::GetCombo(piVar2[0x14],0);
                uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar4 < 5) {
                  if (piVar2[0x14] == 0) goto LAB_0010903e;
                  iVar4 = Player::GetCombo(piVar2[0x14],0);
                  puVar10 = (undefined4 *)0x109044;
                  if (iVar4 < 3) {
                    puVar10 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar7,*puVar10);
                  uVar7 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar7,_UNK_00108c5c);
                  uVar7 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar7 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar7 = extraout_s1;
            }
            puVar12 = PTR_DAT_0127cb14;
            uVar16 = CONCAT44(puVar11,puVar11);
            unaff_d10 = CONCAT44(uVar3,uVar3);
            if (piVar2[0xf] - 8U < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 != 0) {
                iVar4 = GameApp::GetUserState(iVar4,0);
                iVar5 = GameApp::GetInstance(0,0);
                if (((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) &&
                   (iVar5 = GameMode::IsMultiPlayer(iVar5,0), iVar4 != 0)) {
                  if (iVar5 == 1) {
                    iVar5 = UserState::GetNetStage(iVar4,0);
                    puVar11 = PTR_DAT_0127cb44;
                    iVar6 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)puVar11;
                    }
                    puVar11 = (undefined *)(iVar5 - *(int *)(*(int *)(iVar6 + 0x50) + 0x50));
                    uVar3 = UserState::GetSuccCoopBoss(iVar4,puVar11,0);
                    if (piVar2[0x13] == 0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount(piVar2[0x13],0);
                    UserState::AddSuccCoopBossStage(iVar4,puVar11,0);
                  }
                  else {
                    iVar5 = UserState::GetStage(iVar4,0);
                    puVar11 = PTR_DAT_0127cb44;
                    iVar6 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)puVar11;
                    }
                    puVar11 = (undefined *)(iVar5 - *(int *)(*(int *)(iVar6 + 0x50) + 0x50));
                    uVar3 = UserState::GetSuccSoloBoss(iVar4,puVar11,0);
                    UserState::AddSuccSoloBossStage(iVar4,puVar11,0);
                  }
                  uVar15 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                  uVar16 = FloatVectorAdd(uVar16,0x3f8000003f800000,2);
                  uVar17 = FixedToFP(CONCAT44((int)((ulonglong)uVar15 >> 0x20),piVar2[0x30]),0,0,0,
                                     0x20);
                  uVar16 = FloatVectorMult(uVar16,uVar17,2,0x20);
                  uVar3 = _powf(0x3f000000,(int)uVar15);
                  uVar16 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar16,2,0x20);
                  uVar16 = FPToFixed(uVar16,0,0,3,0x20);
                  uVar3 = UnityEngine.Mathf::Max(0,(int)uVar16,0,0);
                  if (piVar2[0x14] != 0) {
                    Player::SetBossCash(piVar2[0x14],uVar3,0);
                    iVar5 = *(int *)puVar12;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar5 = GameApp::GetInstance(0,0);
                    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
                      iVar5 = GameMode::IsMultiPlayer(iVar5,0);
                      uVar3 = extraout_s1_04;
                      if (iVar5 != 1) goto LAB_00108f3c;
                      iVar5 = UserState::GetNetStage(iVar4,0);
                      puVar11 = PTR_DAT_0127cb44;
                      iVar6 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar6 = *(int *)puVar11;
                      }
                      puVar11 = PTR_DAT_0127c318;
                      unaff_r8 = iVar5 - *(int *)(*(int *)(iVar6 + 0x50) + 0x50);
                      iStack_44 = unaff_r8;
                      uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_44);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db30,uVar3,0);
                      UnityEngine.Debug::Log(0,uVar3,0);
                      uVar3 = UserState::GetSuccCoopBossGetMithril(iVar4,unaff_r8,0);
                      uStack_48 = uVar3;
                      uVar7 = func_0x00e91990(*(undefined4 *)puVar11,&uStack_48);
                      uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db34,uVar7,0);
                      UnityEngine.Debug::Log(0,uVar7,0);
                      if ((piVar2[0x13] != 0) &&
                         (iVar5 = GameWorld::get_MithrilDrops(piVar2[0x13],0), iVar5 != 0)) {
                        uVar16 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                        puVar11 = (undefined *)_powf(*(undefined4 *)(iVar5 + 0x14),(int)uVar16);
                        if ((piVar2[0x13] != 0) &&
                           (iVar5 = GameWorld::get_MithrilDrops(piVar2[0x13],0), iVar5 != 0)) {
                          uVar16 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 8)),
                                                   CONCAT44(extraout_s1_05,uRam0010904c),2,0x20);
                          uVar16 = FloatVectorMult(CONCAT44(puVar11,puVar11),uVar16,2,0x20);
                          fVar8 = (float)UnityEngine.Mathf::Max(0,(int)uVar16,0,0);
                          fVar9 = (float)UnityEngine.Random::Range(0,0,0x42c80000,0);
                          if (fVar8 <= fVar9) {
LAB_00108ee6:
                            uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(uVar3,iVar4,0);
                            iVar4 = *(int *)puVar12;
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar4 = GameApp::GetInstance(0,0);
                            if ((iVar4 != 0) &&
                               (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                              NetworkManager::SendRequest(iVar4,uVar3,0);
                              uVar3 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if (piVar2[0x13] != 0) {
                            uVar16 = GameWorld::get_MithrilDrops(piVar2[0x13],0);
                            iVar5 = (int)((ulonglong)uVar16 >> 0x20);
                            iVar6 = (int)uVar16;
                            if (iVar6 != 0) {
                              iVar5 = piVar2[0x13];
                            }
                            if (iVar6 != 0 && iVar5 != 0) {
                              puVar11 = *(undefined **)(iVar6 + 0xc);
                              iVar5 = GameWorld::get_MithrilDrops(iVar5,0);
                              if (iVar5 != 0) {
                                uVar3 = UnityEngine.Random::Range
                                                  (0,puVar11,*(int *)(iVar5 + 0x10) + 1,0);
                                aiStack_58[2] = 0;
                                puVar11 = (undefined *)UnityEngine.Mathf::Clamp(0,uVar3,0,10);
                                UserState::AddSuccCoopBossGetMithril(iVar4,unaff_r8,0);
                                if (piVar2[0x14] != 0) {
                                  Player::SetBossMithril(piVar2[0x14],puVar11,0);
                                  goto LAB_00108ee6;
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
            else if (piVar2[0x14] != 0) {
              uVar15 = FixedToFP(CONCAT44(uVar7,piVar2[0x30]),0,0,0,0x20);
              uVar16 = FloatVectorAdd(uVar16,0x3f8000003f800000,2);
              uVar16 = FloatVectorMult(uVar16,uVar15,2,0x20);
              uVar16 = FPToFixed(uVar16,0,0,3,0x20);
              Player::AddMonsterCash(piVar2[0x14],(int)uVar16,0);
              uVar3 = extraout_s1_03;
LAB_00108f3c:
              if (piVar2[0x14] != 0) {
                uVar16 = FixedToFP(CONCAT44(uVar3,piVar2[0x30]),0,0,0,0x20);
                uVar16 = FloatVectorMult(unaff_d8,uVar16,2,0x20);
                uVar16 = FPToFixed(uVar16,0,0,3,0x20);
                Player::AddBounsCash(piVar2[0x14],(int)uVar16,0);
                if (piVar2[0x14] != 0) {
                  uVar16 = FloatVectorAdd(unaff_d10,0x3f8000003f800000,2);
                  uVar15 = FixedToFP(CONCAT44(extraout_s1_07,piVar2[0x31]),0,0,0,0x20);
                  uVar16 = FloatVectorAdd(uVar16,unaff_d8,2);
                  uVar16 = FloatVectorMult(uVar16,uVar15,2,0x20);
                  uVar16 = FPToFixed(uVar16,0,0,3,0x20);
                  Player::AddExp(piVar2[0x14],(int)uVar16,0);
                  piVar2 = (int *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if (((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) &&
                     (iVar4 = UserState::get_Achievement(iVar4,0), iVar4 != 0)) {
                    AchievementState::KillEnemy(iVar4,0);
                    iVar4 = GameApp::GetInstance(0,0);
                    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                      fVar8 = (float)GameMode::IsMultiPlayer(iVar4,0);
                      if (fVar8 != 1.4013e-45) {
                        return fVar8;
                      }
                      if (((*(byte *)(*piVar2 + 0xad) & 1) != 0) && (*(int *)(*piVar2 + 0x60) == 0))
                      {
                        func_0x00e97f1c();
                      }
                      iVar4 = GameApp::GetInstance(0,0);
                      if (((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) &&
                         (iVar4 = UserState::get_Achievement(iVar4,0), iVar4 != 0)) {
                        fVar8 = (float)AchievementState::TeamKillEnemy(iVar4,0);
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
LAB_0010903e:
  func_0x00e899f0();
  iVar4 = *piVar2;
  puVar12 = (undefined *)piVar2[3];
  aiStack_58[0] = piVar2[4];
  piStack_64 = piVar2 + 5;
  puStack_60 = puVar11 + -0xcc;
  aiStack_58[1] = 0x109043;
  iVar5 = 0x141cf64;
  uStack_70 = unaff_d8;
  iStack_68 = unaff_r8;
  piStack_5c = (int *)puVar12;
  if (cRam0141cf64 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc,extraout_r1,piVar2[1],piVar2[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141cf64 = '\x01';
  }
  CoopMantis::SetTargetPoint(iVar4,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
    if (iVar6 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_00109292;
      fVar8 = (float)GameMode::IsSingle(iVar6,0);
      if (fVar8 != 1.4013e-45) {
        return fVar8;
      }
    }
    fVar8 = (float)Mantis::GetGroundIdleDuration(iVar4,0);
    unaff_d8 = CONCAT44(fVar8,fVar8);
    fVar9 = (float)Mantis::get_MaxGroundIdleTime(iVar4,0);
    if (fVar8 <= fVar9) {
      return fVar9;
    }
    iVar5 = UnityEngine.Random::Range(0,0,100,0);
    puVar11 = PTR_DAT_0127d674;
    if (0x1d < iVar5) {
      piStack_5c = piStack_64;
      fVar8 = (float)UnityEngine.Time::get_time(0,0);
      *(float *)(iVar4 + 0x2a4) = fVar8;
      return fVar8;
    }
    iVar5 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar11;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_78,0xd,iVar4);
    (*(code *)*puStack_74)(uStack_78,iVar5);
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
      fVar8 = (float)GameMode::IsMultiPlayer(iVar6,0);
      if (fVar8 != 1.4013e-45) {
        return fVar8;
      }
      if (*(int *)(iVar4 + 0xc) != 0) {
        iVar5 = (int)*(short *)(iVar4 + 0x1e8);
        unaff_r8 = 0;
        UnityEngine.Transform::get_position(&uStack_84,*(int *)(iVar4 + 0xc),0);
        iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        uStack_94 = uStack_80;
        uStack_90 = uStack_7c;
        uStack_8c = 0;
        uStack_88 = 0;
        EnemyStateRequest::_ctor(iVar4,iVar5,0x3c,uStack_84);
        if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
          fVar8 = (float)NetworkManager::SendRequest(iVar6,iVar4,0);
          return fVar8;
        }
      }
    }
  }
LAB_00109292:
  uVar16 = func_0x00e899f0();
  uVar14 = (uint)((ulonglong)uVar16 >> 0x20);
  iVar6 = (int)uVar16;
  uStack_98 = 0x109297;
  *(uint *)(iVar6 + 0x35c) = uVar14;
  iVar13 = *(int *)(iVar6 + 0x37c);
  uStack_bc = unaff_d8;
  uStack_b4 = unaff_d10;
  iStack_ac = unaff_r8;
  iStack_a8 = iVar4;
  iStack_a4 = iVar5;
  puStack_a0 = puVar12;
  piStack_9c = aiStack_58;
  if (iVar13 != 0) {
    if (*(uint *)(iVar13 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      uVar3 = *(undefined4 *)(iVar13 + uVar14 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_d0,*(int *)(iVar6 + 0xc),0);
      iVar4 = *(int *)(iVar6 + 0x37c);
      if (iVar4 != 0) {
        uVar14 = *(uint *)(iVar6 + 0x35c);
        if (*(uint *)(iVar4 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_d8 = 0;
        uStack_dc = 0;
        uStack_d4 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_dc,uVar3,uStack_cc,*(undefined4 *)(iVar4 + uVar14 * 0xc + 0x18),0);
        uVar1 = uStack_d4;
        uVar7 = uStack_d8;
        uVar3 = uStack_dc;
        func_0x00e97d5c(&uStack_c4,0x16,iVar6);
        fVar8 = (float)(*(code *)*puStack_c0)(uStack_c4,uVar3,uVar7,uVar1,puStack_c0);
        return fVar8;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  return (float)(int)*(short *)(iVar4 + 0x1e8);
}



// void AssistMantis__OnWatchIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x105050

float AssistMantis::OnWatchIdle(int param_1)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined8 uStack_6c;
  undefined4 auStack_34 [3];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cf64 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141cf64 = '\x01';
  }
  CoopMantis::SetTargetPoint(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
    if (iVar6 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_00109292;
      fVar7 = (float)GameMode::IsSingle(iVar6,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
    }
    fVar7 = (float)Mantis::GetGroundIdleDuration(param_1,0);
    unaff_d8 = CONCAT44(fVar7,fVar7);
    fVar8 = (float)Mantis::get_MaxGroundIdleTime(param_1,0);
    if (fVar7 <= fVar8) {
      return fVar8;
    }
    iVar6 = UnityEngine.Random::Range(0,0,100,0);
    puVar2 = PTR_DAT_0127d674;
    if (0x1d < iVar6) {
      fVar7 = (float)UnityEngine.Time::get_time(0,0);
      *(float *)(param_1 + 0x2a4) = fVar7;
      return fVar7;
    }
    iVar6 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_28,0xd,param_1);
    (*(code *)*puStack_24)(uStack_28,uVar5);
    puVar2 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
      fVar7 = (float)GameMode::IsMultiPlayer(iVar6,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        sVar1 = *(short *)(param_1 + 0x1e8);
        UnityEngine.Transform::get_position(auStack_34,*(int *)(param_1 + 0xc),0);
        uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        EnemyStateRequest::_ctor(uVar5,(int)sVar1,0x3c,auStack_34[0]);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
          fVar7 = (float)NetworkManager::SendRequest(iVar6,uVar5,0);
          return fVar7;
        }
      }
    }
  }
LAB_00109292:
  uVar11 = func_0x00e899f0();
  uVar10 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar6 = (int)uVar11;
  *(uint *)(iVar6 + 0x35c) = uVar10;
  iVar9 = *(int *)(iVar6 + 0x37c);
  uStack_6c = unaff_d8;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      uVar5 = *(undefined4 *)(iVar9 + uVar10 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_80,*(int *)(iVar6 + 0xc),0);
      iVar9 = *(int *)(iVar6 + 0x37c);
      if (iVar9 != 0) {
        uVar10 = *(uint *)(iVar6 + 0x35c);
        if (*(uint *)(iVar9 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_88 = 0;
        uStack_8c = 0;
        uStack_84 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_8c,uVar5,uStack_7c,*(undefined4 *)(iVar9 + uVar10 * 0xc + 0x18),0);
        uVar4 = uStack_84;
        uVar3 = uStack_88;
        uVar5 = uStack_8c;
        func_0x00e97d5c(&uStack_74,0x16,iVar6);
        fVar7 = (float)(*(code *)*puStack_70)(uStack_74,uVar5,uVar3,uVar4,puStack_70);
        return fVar7;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  return (float)(int)*(short *)(iVar6 + 0x1e8);
}



// void AssistMantis__CoopFlyIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x105360

int AssistMantis::CoopFlyIdle(int param_1)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cf68 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141cf68 = '\x01';
  }
  puVar2 = PTR_DAT_0127cac4;
  if (*(int *)(param_1 + 0x360) != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x360) + 0x94);
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127d7ec;
    if (iVar5 == *(int *)(*(int *)(iVar4 + 0x50) + 0x14)) {
      iVar4 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
      func_0x00e97d5c(&uStack_28,0xd,param_1);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      *(undefined1 *)(param_1 + 0x3ac) = 1;
      return 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = Lobby::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
      if (iVar4 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_00109622;
        iVar4 = GameMode::IsSingle(iVar4,0);
        if (iVar4 != 1) {
          return iVar4;
        }
      }
      iVar4 = UnityEngine.Time::get_time(0,0);
      puVar2 = PTR_DAT_0127d7ec;
      uVar6 = FloatVectorSub(CONCAT44(iVar4,iVar4),
                             CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 900)),2,0x20);
      if ((float)uVar6 <= *(float *)(param_1 + 0x394)) {
        return iVar4;
      }
      if (*(int *)(param_1 + 0x3b4) != 0) {
        return *(int *)(param_1 + 0x3b4);
      }
      if (*(int *)(param_1 + 0x3b0) != 0) {
        return *(int *)(param_1 + 0x3b0);
      }
      iVar4 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
      func_0x00e97d5c(&uStack_28,0xd,param_1);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      puVar2 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
        iVar4 = GameMode::IsMultiPlayer(iVar4,0);
        if (iVar4 != 1) {
          return iVar4;
        }
        if (*(int *)(param_1 + 0xc) != 0) {
          sVar1 = *(short *)(param_1 + 0x1e8);
          UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0xc),0);
          UnityEngine.Vector3::get_zero(&uStack_40,0,0);
          uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          EnemyStateRequest::_ctor
                    (uVar3,(int)sVar1,0xe,uStack_34,uStack_30,uStack_2c,uStack_40,uStack_3c,
                     uStack_38,0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
            iVar4 = NetworkManager::SendRequest(iVar4,uVar3,0);
            return iVar4;
          }
        }
      }
    }
  }
LAB_00109622:
  iVar4 = func_0x00e899f0();
  return *(int *)(iVar4 + 0x94);
}



// void AssistMantis__OnAssistIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x105668

float AssistMantis::OnAssistIdle(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int unaff_r6;
  undefined4 unaff_r8;
  bool bVar9;
  undefined8 unaff_d8;
  undefined1 auStack_120 [8];
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  byte bStack_e8;
  undefined1 auStack_e4 [4];
  undefined *puStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  int **ppiStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  undefined8 uStack_b0;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141cf6c == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141cf6c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
    if (iVar3 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_0010997a;
      fVar4 = (float)GameMode::IsSingle(iVar3,0);
      if (fVar4 != 1.4013e-45) {
        return fVar4;
      }
    }
    fVar4 = (float)Enemy::isAllPlayerDead();
    bVar9 = fVar4 != 0.0;
    if (!bVar9) {
      fVar4 = (float)(uint)*(byte *)(param_1 + 0x3b8);
    }
    if (bVar9 || fVar4 != 0.0) {
      return fVar4;
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      Player::GetUserID(*(int *)(param_1 + 0x68),0);
      fVar4 = (float)Mantis::GetGroundIdleDuration(param_1,0);
      unaff_d8 = CONCAT44(fVar4,fVar4);
      fVar5 = (float)Mantis::get_MaxGroundIdleTime(param_1,0);
      if (fVar4 <= fVar5) {
        return fVar5;
      }
      func_0x00e97d5c(&uStack_30,0x1b,param_1);
      fVar4 = (float)(*(code *)*puStack_2c)(uStack_30);
      puVar8 = PTR_DAT_0127d674;
      if (*(float *)(param_1 + 0x3c8) <= fVar4) {
        iVar3 = *(int *)PTR_DAT_0127d674;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar8;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_30,0xd,param_1);
        (*(code *)*puStack_2c)(uStack_30,uVar2);
        StartBoomerang(param_1);
        unaff_r8 = Enemy::GetFarthestPlayer(param_1);
        uVar2 = 0x3e;
      }
      else {
        unaff_r8 = Enemy::GetRandomPlayer(param_1);
        iVar3 = UnityEngine.Random::Range(0,0,100,0);
        puVar8 = PTR_DAT_0127d674;
        iVar6 = *(int *)PTR_DAT_0127d674;
        if (iVar3 < *(int *)(param_1 + 0x3cc)) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar8;
          }
          unaff_r6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x18);
          func_0x00e97d5c(&uStack_30,0xd,param_1);
          (*(code *)*puStack_2c)(uStack_30,unaff_r6);
          StartShot(param_1);
          uVar2 = 0x3d;
        }
        else {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar8;
          }
          unaff_r6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x1c);
          func_0x00e97d5c(&uStack_30,0xd,param_1);
          (*(code *)*puStack_2c)(uStack_30,unaff_r6);
          Mantis::LaserFireStart(param_1,0);
          uVar2 = 0x3f;
        }
      }
      Enemy::ChangeTargetPlayer(param_1,unaff_r8);
      puVar8 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
        fVar4 = (float)GameMode::IsMultiPlayer(iVar3,0);
        if (fVar4 != 1.4013e-45) {
          return fVar4;
        }
        if (*(int *)(param_1 + 0xc) != 0) {
          unaff_r6 = (int)*(short *)(param_1 + 0x1e8);
          UnityEngine.Transform::get_position(&uStack_3c,*(int *)(param_1 + 0xc),0);
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_4c = uStack_38;
          uStack_48 = uStack_34;
          uStack_40 = 0;
          uStack_44 = unaff_r8;
          EnemyStateRequest::_ctor(uVar7,unaff_r6,uVar2,uStack_3c);
          if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
            fVar4 = (float)NetworkManager::SendRequest(iVar3,uVar7,0);
            return fVar4;
          }
        }
      }
    }
  }
LAB_0010997a:
  func_0x00e899f0();
  cVar1 = cRam0141d16c;
  uStack_50 = 0x10997f;
  ppiStack_c4 = &piStack_54;
  puStack_bc = auStack_120;
  iStack_c8 = iRam00109cb0 + 0x1099b6;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  iStack_c0 = (uRam00109cb4 | 1) + 0x1099ce;
  uStack_b0 = unaff_d8;
  piStack_54 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_e4);
  if (cVar1 == '\0') {
    puStack_e0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_e0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_e0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_e0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_e0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_e0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141d16c = '\x01';
  }
  puVar8 = PTR_DAT_0127cb14;
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_100 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_e0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_e0 = (undefined *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_00109c82:
    puStack_e0 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_e0 = (undefined *)0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 != 0) {
      puStack_e0 = (undefined *)0xffffffff;
      iVar3 = GameWorld::GetPlayer(iVar3,0);
      if (iVar3 != 0) {
        puStack_e0 = (undefined *)0xffffffff;
        fVar4 = 0.0;
        iVar3 = Player::InPlayingState(iVar3,0);
        bStack_e8 = ~(byte)iVar3 & 1;
        if (iVar3 != 0) {
LAB_00109c4c:
          __Unwind_SjLj_Unregister(auStack_e4);
          return fVar4;
        }
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          puStack_e0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_e0 = (undefined *)0xffffffff;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 != 0) {
          puStack_e0 = (undefined *)0xffffffff;
          iVar3 = GameApp::GetGameWorld(iVar3,0);
          if (iVar3 == 0) goto LAB_00109c88;
          puStack_e0 = (undefined *)0xffffffff;
          iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
          if (iVar3 != 0) {
            puStack_e0 = (undefined *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_100,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
            puStack_118 = (undefined4 *)PTR_DAT_0127cacc;
            puStack_114 = (undefined4 *)PTR_DAT_0127cae0;
            do {
              puStack_e0 = (undefined *)0x3;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_100,*puStack_118);
              fVar4 = (float)(uint)bStack_e8;
              if (iVar3 != 1) goto LAB_00109bf4;
              puStack_e0 = (undefined *)0x4;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_100,*puStack_114);
              if (iVar3 == 0) {
                puStack_e0 = (undefined *)0x1;
                iVar3 = func_0x00e899f0();
              }
              puStack_e0 = (undefined *)0x2;
              iVar3 = Player::InPlayingState(iVar3,0);
            } while (iVar3 == 0);
            fVar4 = 0.0;
LAB_00109bf4:
            unaff_r8 = 0;
            puVar8 = (undefined *)0xffffffff;
            uStack_110 = uStack_100;
            uStack_10c = uStack_fc;
            uStack_108 = uStack_f8;
            uStack_104 = uStack_f4;
            puStack_e0 = (undefined *)0xffffffff;
            iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar3 != 0) {
              puStack_e0 = (undefined *)0xffffffff;
              func_0x00e97d9c(&uStack_f0,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_e0 = (undefined *)0xffffffff;
              (*(code *)*puStack_ec)(uStack_f0);
              goto LAB_00109c4c;
            }
            goto LAB_00109c92;
          }
        }
      }
      goto LAB_00109c82;
    }
  }
LAB_00109c88:
  puStack_e0 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_00109c92:
  puStack_e0 = puVar8;
  func_0x00e899f0();
  puStack_e0 = (undefined *)0xffffffff;
  func_0x000eea40(unaff_r8);
  puStack_e0 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
  return (float)(uint)*(byte *)(unaff_r6 * 0x80 + 0x3b8);
}



// void AssistMantis__StartShot (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x10611c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 AssistMantis::StartShot(int param_1)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int unaff_r4;
  int iVar8;
  undefined *unaff_r5;
  uint uVar9;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  float fVar10;
  undefined1 auStack_110 [12];
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [4];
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
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  undefined1 *puStack_94;
  undefined1 auStack_28 [8];
  int iStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puVar1 = auStack_28;
  if (cRam0141cf70 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141cf70 = '\x01';
  }
  EnemyBoss::set_CanShot(param_1,1,0);
  puVar2 = PTR_DAT_0127c980;
  iVar8 = *(int *)(param_1 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar8 != 0) &&
     (iVar5 = UnityEngine.Animation::get_Item
                        (iVar8,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x104),0),
     iVar5 != 0)) {
UnityEngine_AnimationState_set_time:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*pcRam01423e20)(iVar5,0);
    return uVar4;
  }
  iVar5 = func_0x00e899f0();
  uStack_14 = 0x10a19d;
  puStack_1c = puVar2;
  if (cRam0141cf74 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141cf74 = '\x01';
  }
  EnemyBoss::set_CanShot(iVar5,1,0);
  puVar3 = PTR_DAT_0127c980;
  iVar5 = *(int *)(iVar5 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar5 != 0) &&
     (iVar5 = UnityEngine.Animation::get_Item
                        (iVar5,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x104),0),
     iVar5 != 0)) {
    unaff_r4 = iVar8;
    unaff_r5 = puVar2;
    unaff_r7 = puVar1 + 0x20;
    register0x00000054 = (BADSPACEBASE *)(auStack_28 + 0x18);
    unaff_lr = uStack_14;
    iStack_20 = iVar8;
    puStack_18 = puVar1 + 0x20;
    goto UnityEngine_AnimationState_set_time;
  }
  iVar8 = func_0x00e899f0();
  puStack_94 = auStack_28;
  iStack_98 = _DAT_0010a5fc + 0x10a256;
  uVar9 = (uint)bRam0141d148;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141d148 = 1;
  }
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    uStack_b0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uVar4 = 0xffffffff;
  uStack_b0 = 0xffffffff;
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_0010a5d8;
  uStack_b0 = 0xffffffff;
  unaff_r8 = Lobby::GetChannelID(iVar5,0);
  if (*(int *)(iVar8 + 0x50) == 0) {
LAB_0010a5c8:
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar9 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    iVar5 = Player::GetTransform(*(int *)(iVar8 + 0x50),0);
    if (iVar5 != 0) {
      uStack_b0 = 0xffffffff;
      UnityEngine.Transform::get_position(&uStack_dc,iVar5,0);
      if (*(int *)(iVar8 + 0xc) == 0) goto LAB_0010a5c8;
      uVar9 = 0xffffffff;
      uStack_b0 = 0xffffffff;
      UnityEngine.Transform::get_position(auStack_e8,*(int *)(iVar8 + 0xc),0);
      uStack_b0 = 0xffffffff;
      fVar6 = (float)UnityEngine.Vector3::Distance(0,uStack_dc,uStack_d8,uStack_d4);
      uVar4 = uStack_e4;
      unaff_r6 = uStack_e0;
      if (*(int *)(iVar8 + 0x50) != 0) {
        uStack_b0 = 0xffffffff;
        iVar5 = Player::InPlayingState(*(int *)(iVar8 + 0x50),0);
        fVar10 = 0.0;
        if (iVar5 != 0) {
          fVar10 = fVar6;
        }
        if (*(int *)(iVar8 + 0x4c) == 0) goto LAB_0010a5c8;
        uVar9 = 0xffffffff;
        uStack_b0 = 0xffffffff;
        iVar5 = GameWorld::GetRemotePlayers(*(int *)(iVar8 + 0x4c),0);
        if (iVar5 != 0) {
          uStack_b0 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_f8,iVar5,*(undefined4 *)PTR_DAT_0127cb74);
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          uStack_d0 = uStack_f8;
          uStack_cc = uStack_f4;
          uStack_c8 = uStack_f0;
          uStack_c4 = uStack_ec;
          do {
            uStack_b8 = unaff_r8;
            do {
              do {
                uStack_b0 = 10;
                iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_d0,*(undefined4 *)puVar2);
                if (iVar5 != 1) {
                  unaff_r8 = 0;
                  unaff_r6 = 0xffffffff;
                  uStack_b0 = 0xffffffff;
                  iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar8 != 0) {
                    uStack_b0 = 0xffffffff;
                    func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
                    uStack_b0 = 0xffffffff;
                    (*(code *)*puStack_bc)(uStack_c0);
                    uVar4 = uStack_b8;
                    __Unwind_SjLj_Unregister(auStack_b4);
                    return uVar4;
                  }
                  goto LAB_0010a5e8;
                }
                uStack_b0 = 0xb;
                iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_d0,*(undefined4 *)puVar3);
                if (iVar5 == 0) {
                  uStack_b0 = 1;
                  func_0x00e899f0();
                  iVar5 = extraout_r1;
                }
                uStack_b0 = 2;
                iVar7 = Player::InPlayingState(iVar5,0);
              } while (iVar7 == 0);
              uStack_b0 = 3;
              iVar7 = Player::GetTransform(iVar5,0);
              if (iVar7 == 0) {
                uStack_b0 = 4;
                func_0x00e899f0();
                iVar7 = extraout_r1_00;
              }
              uStack_b0 = 5;
              UnityEngine.Transform::get_position(&uStack_104,iVar7,0);
              iVar7 = *(int *)(iVar8 + 0xc);
              if (iVar7 == 0) {
                uStack_b0 = 6;
                func_0x00e899f0();
                iVar7 = extraout_r1_01;
              }
              uStack_b0 = 7;
              UnityEngine.Transform::get_position(auStack_110,iVar7,0);
              uStack_b0 = 8;
              fVar6 = (float)UnityEngine.Vector3::Distance(0,uStack_104,uStack_100,uStack_fc);
            } while (fVar6 <= fVar10);
            uStack_b0 = 9;
            unaff_r8 = Player::GetUserID(iVar5,0);
            fVar10 = fVar6;
          } while( true );
        }
      }
    }
  }
  uStack_b0 = uVar9;
  func_0x00e899f0();
LAB_0010a5d8:
  uStack_b0 = uVar4;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0010a5e8:
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantis__StartBoomerang (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x10619c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 AssistMantis::StartBoomerang(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  float fVar7;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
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
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  uint uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_18;
  
  if (cRam0141cf74 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141cf74 = '\x01';
  }
  EnemyBoss::set_CanShot(param_1,1,0);
  puVar1 = PTR_DAT_0127c980;
  iVar5 = *(int *)(param_1 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar5 != 0) &&
     (iVar5 = UnityEngine.Animation::get_Item
                        (iVar5,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x104),0),
     iVar5 != 0)) {
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam01423e20)(iVar5,0);
    return uVar2;
  }
  iVar5 = func_0x00e899f0();
  puStack_84 = &uStack_18;
  puStack_7c = (undefined1 *)&uStack_130;
  iStack_88 = _DAT_0010a5fc + 0x10a256;
  uVar6 = (uint)bRam0141d148;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (_DAT_0010a600 | 1) + 0x10a26e;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_a0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d148 = 1;
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    uStack_a0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uVar2 = 0xffffffff;
  uStack_a0 = 0xffffffff;
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0010a5d8;
  uStack_a0 = 0xffffffff;
  unaff_r8 = Lobby::GetChannelID(iVar3,0);
  if (*(int *)(iVar5 + 0x50) == 0) {
LAB_0010a5c8:
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar6 = 0xffffffff;
    uStack_a0 = 0xffffffff;
    iVar3 = Player::GetTransform(*(int *)(iVar5 + 0x50),0);
    if (iVar3 != 0) {
      uStack_a0 = 0xffffffff;
      UnityEngine.Transform::get_position(&uStack_cc,iVar3,0);
      if (*(int *)(iVar5 + 0xc) == 0) goto LAB_0010a5c8;
      uVar6 = 0xffffffff;
      uStack_a0 = 0xffffffff;
      UnityEngine.Transform::get_position(&uStack_d8,*(int *)(iVar5 + 0xc),0);
      uStack_a0 = 0xffffffff;
      uStack_130 = uStack_d8;
      uStack_12c = uStack_d4;
      uStack_128 = uStack_d0;
      uStack_124 = 0;
      fVar4 = (float)UnityEngine.Vector3::Distance(0,uStack_cc,uStack_c8,uStack_c4);
      uVar2 = uStack_d4;
      unaff_r6 = uStack_d0;
      if (*(int *)(iVar5 + 0x50) != 0) {
        uStack_a0 = 0xffffffff;
        iVar3 = Player::InPlayingState(*(int *)(iVar5 + 0x50),0);
        fVar7 = 0.0;
        if (iVar3 != 0) {
          fVar7 = fVar4;
        }
        if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_0010a5c8;
        uVar6 = 0xffffffff;
        uStack_a0 = 0xffffffff;
        iStack_120 = iVar5;
        iVar5 = GameWorld::GetRemotePlayers(*(int *)(iVar5 + 0x4c),0);
        if (iVar5 != 0) {
          uStack_a0 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_e8,iVar5,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_c0 = uStack_e8;
          uStack_bc = uStack_e4;
          uStack_b8 = uStack_e0;
          uStack_b4 = uStack_dc;
          puStack_114 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_118 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            uStack_a8 = unaff_r8;
            do {
              do {
                uStack_a0 = 10;
                iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_c0,*puStack_114);
                if (iVar5 != 1) {
                  unaff_r8 = 0;
                  unaff_r6 = 0xffffffff;
                  uStack_110 = uStack_c0;
                  uStack_10c = uStack_bc;
                  uStack_108 = uStack_b8;
                  uStack_104 = uStack_b4;
                  uStack_a0 = 0xffffffff;
                  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar5 != 0) {
                    uStack_a0 = 0xffffffff;
                    func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
                    uStack_a0 = 0xffffffff;
                    (*(code *)*puStack_ac)(uStack_b0);
                    uVar2 = uStack_a8;
                    __Unwind_SjLj_Unregister(auStack_a4);
                    return uVar2;
                  }
                  goto LAB_0010a5e8;
                }
                uStack_a0 = 0xb;
                iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_c0,*puStack_118);
                if (iVar5 == 0) {
                  uStack_a0 = 1;
                  func_0x00e899f0();
                  iVar5 = extraout_r1;
                }
                uStack_a0 = 2;
                iStack_11c = iVar5;
                iVar5 = Player::InPlayingState(iVar5,0);
              } while (iVar5 == 0);
              uStack_a0 = 3;
              iVar5 = Player::GetTransform(iStack_11c,0);
              if (iVar5 == 0) {
                uStack_a0 = 4;
                func_0x00e899f0();
                iVar5 = extraout_r1_00;
              }
              uStack_a0 = 5;
              UnityEngine.Transform::get_position(&uStack_f4,iVar5,0);
              iVar5 = *(int *)(iStack_120 + 0xc);
              if (iVar5 == 0) {
                uStack_a0 = 6;
                func_0x00e899f0();
                iVar5 = extraout_r1_01;
              }
              uStack_a0 = 7;
              UnityEngine.Transform::get_position(&uStack_100,iVar5,0);
              uStack_a0 = 8;
              uStack_130 = uStack_100;
              uStack_12c = uStack_fc;
              uStack_128 = uStack_f8;
              uStack_124 = 0;
              fVar4 = (float)UnityEngine.Vector3::Distance(0,uStack_f4,uStack_f0,uStack_ec);
            } while (fVar4 <= fVar7);
            uStack_a0 = 9;
            unaff_r8 = Player::GetUserID(iStack_11c,0);
            fVar7 = fVar4;
          } while( true );
        }
      }
    }
  }
  uStack_a0 = uVar6;
  func_0x00e899f0();
LAB_0010a5d8:
  uStack_a0 = uVar2;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0010a5e8:
  uStack_a0 = unaff_r6;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantis__EnableWallDefent (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x1066d4

void AssistMantis::EnableWallDefent(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar7 = 0x141cf78;
  if (cRam0141cf78 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar3;
    cRam0141cf78 = '\x01';
  }
  if (*(int **)(param_1 + 0x360) != (int *)0x0) {
    iVar5 = **(int **)(param_1 + 0x360);
    uVar7 = (uint)*(byte *)(iVar5 + 0xa8);
    if ((*(byte *)(iVar3 + 0xa8) <= uVar7) &&
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3)) {
      func_0x00e97d5c(&uStack_18,0x3b);
      (*(code *)*uStack_14)(uStack_18);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_1c = 0x10a751;
  uVar8 = 0x141cf7c;
  iStack_28 = param_1;
  uStack_24 = uVar7;
  iStack_20 = (int)register0x00000054 + -8;
  if (cRam0141cf7c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar5;
    cRam0141cf7c = '\x01';
  }
  if (*(int **)(iVar3 + 0x360) != (int *)0x0) {
    iVar6 = **(int **)(iVar3 + 0x360);
    uVar8 = (uint)*(byte *)(iVar6 + 0xa8);
    if ((*(byte *)(iVar5 + 0xa8) <= uVar8) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5)) {
      func_0x00e97d5c(&uStack_30,0x3c);
      (*(code *)*puStack_2c)(uStack_30);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_40 = iVar3;
  if (cRam0141cf80 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141cf80 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)(iVar5 + 0x1fc) = uVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_44 = uStack_40;
  uStack_40 = uVar8;
  if (cRam0141d104 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d104 = '\x01';
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar5 + 0x90) = uVar4;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(iVar5 + 0xd0) = 0xc2c80000;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar5 + 0xd4) = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x5c);
  *(undefined4 *)(iVar5 + 0xdc) = 0x42c80000;
  *(undefined4 *)(iVar5 + 0x104) = 0xffffffff;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x108) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x15c) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_50,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(undefined4 *)(iVar5 + 0x170) = uStack_48;
  *(undefined8 *)(iVar5 + 0x168) = uStack_50;
  iVar3 = *(int *)puVar1;
  uVar4 = extraout_s1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    uVar4 = extraout_s1_00;
  }
  uVar9 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar5 + 0x174) = (int)uVar9;
  uVar4 = func_0x00e919f4((int)uVar9,*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x17c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x1a0) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_5c,0,0);
  *(undefined4 *)(iVar5 + 0x1ac) = uStack_54;
  *(undefined8 *)(iVar5 + 0x1a4) = uStack_5c;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x1b4) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x1bc) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x1c4) = uVar4;
  System.Object::_ctor(iVar5,0);
  return;
}



// void AssistMantis__DisableWallDefent (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x106750

void AssistMantis::DisableWallDefent(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  uVar6 = 0x141cf7c;
  if (cRam0141cf7c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar3;
    cRam0141cf7c = '\x01';
  }
  if (*(int **)(param_1 + 0x360) != (int *)0x0) {
    iVar5 = **(int **)(param_1 + 0x360);
    uVar6 = (uint)*(byte *)(iVar5 + 0xa8);
    if ((*(byte *)(iVar3 + 0xa8) <= uVar6) &&
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3)) {
      func_0x00e97d5c(&uStack_18,0x3c);
      (*(code *)*puStack_14)(uStack_18);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_28 = param_1;
  if (cRam0141cf80 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141cf80 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)(iVar3 + 0x1fc) = uVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_2c = uStack_28;
  uStack_28 = uVar6;
  if (cRam0141d104 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d104 = '\x01';
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0x90) = uVar4;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(iVar3 + 0xd0) = 0xc2c80000;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar3 + 0xd4) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x5c);
  *(undefined4 *)(iVar3 + 0xdc) = 0x42c80000;
  *(undefined4 *)(iVar3 + 0x104) = 0xffffffff;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x108) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x15c) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_38,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(undefined4 *)(iVar3 + 0x170) = uStack_30;
  *(undefined8 *)(iVar3 + 0x168) = uStack_38;
  iVar5 = *(int *)puVar1;
  uVar4 = extraout_s1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
    uVar4 = extraout_s1_00;
  }
  uVar7 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar3 + 0x174) = (int)uVar7;
  uVar4 = func_0x00e919f4((int)uVar7,*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x17c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x1a0) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_44,0,0);
  *(undefined4 *)(iVar3 + 0x1ac) = uStack_3c;
  *(undefined8 *)(iVar3 + 0x1a4) = uStack_44;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x1b4) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x1bc) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x1c4) = uVar4;
  System.Object::_ctor(iVar3,0);
  return;
}



