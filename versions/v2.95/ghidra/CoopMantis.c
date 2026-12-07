// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CoopMantis___ctor (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x103f3c

void CoopMantis::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam0141cf94 == '\0') {
    uVar2 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar2;
    uVar2 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141cf94 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,3);
  *(undefined4 *)(param_1 + 0x370) = uVar2;
  uVar2 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,3);
  *(undefined4 *)(param_1 + 0x374) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x378) = uVar2;
  uVar2 = extraout_r2;
  uVar3 = extraout_r3;
  if (((*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d7ec + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar2 = extraout_r2_00;
    uVar3 = extraout_r3_00;
  }
  if (cRam0141d220 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda,0,uVar2,uVar3,unaff_r4,unaff_r5);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar2;
    uVar2 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar2;
    cRam0141d220 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x2ac) = uVar2;
  puVar1 = PTR_DAT_0127cc94;
  uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x2c0) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x2c4) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x2c8) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x2cc) = uVar2;
  puVar1 = PTR_DAT_0127c75c;
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x334) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x338) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x33c) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x340) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x344) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x348) = uVar2;
  puVar1 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor(param_1);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(uVar2,0);
  **(undefined4 **)(*(int *)puVar1 + 0x50) = uVar2;
  return;
}



// void CoopMantis__Init (CoopMantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x104294

void CoopMantis::Init(int param_1,undefined4 param_2)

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
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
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
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cf9c == '\0') {
    uVar10 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
    uVar10 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar10;
    uVar10 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar10;
    uVar10 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar10;
    uVar10 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1da);
    *(undefined4 *)PTR_DAT_0127da04 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1db);
    *(undefined4 *)PTR_DAT_0127da08 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1dc);
    *(undefined4 *)PTR_DAT_0127da0c = uVar10;
    uVar10 = func_0x00e8f1d0(0x1dd);
    *(undefined4 *)PTR_DAT_0127da10 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1de);
    *(undefined4 *)PTR_DAT_0127da14 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1df);
    *(undefined4 *)PTR_DAT_0127da18 = uVar10;
    cRam0141cf9c = '\x01';
  }
  uStack_2c = 0;
  Mantis::Init(param_1,param_2,0);
  if (*(int *)(param_1 + 8) != 0) {
    iVar11 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
    puVar1 = PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (((iVar11 != 0) &&
        (iVar11 = UnityEngine.Transform::FindChild
                            (iVar11,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54),0),
        iVar11 != 0)) && (iVar11 = UnityEngine.Component::get_gameObject(iVar11,0), iVar11 != 0)) {
      uVar10 = UnityEngine.GameObject::get_collider(iVar11,0);
      *(undefined4 *)(param_1 + 0x368) = uVar10;
      uVar10 = *(undefined4 *)PTR_DAT_0127c898;
      func_0x00e87108(uVar10);
      uVar10 = func_0x00e860a0(uVar10,6);
      *(undefined4 *)(param_1 + 0x37c) = uVar10;
      puVar1 = PTR_DAT_0127ccac;
      iVar11 = *(int *)PTR_DAT_0127ccac;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      iVar11 = UnityEngine.GameObject::FindGameObjectsWithTag
                         (0,*(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x28),0);
      puVar9 = PTR_DAT_0127da18;
      puVar8 = PTR_DAT_0127da14;
      puVar7 = PTR_DAT_0127da10;
      puVar6 = PTR_DAT_0127da0c;
      puVar5 = PTR_DAT_0127da08;
      puVar4 = PTR_DAT_0127da04;
      puVar3 = PTR_DAT_0127d6e0;
      puVar2 = PTR_DAT_0127d6d8;
      puVar1 = PTR_DAT_0127d6c8;
      if (iVar11 != 0) {
        uVar15 = 0;
        do {
          if ((int)*(uint *)(iVar11 + 0xc) <= (int)uVar15) {
            *(undefined1 *)(param_1 + 0x3ac) = 1;
            *(undefined4 *)(param_1 + 0x3b0) = 0;
            *(undefined4 *)(param_1 + 0x3b4) = 0;
            *(undefined2 *)(param_1 + 0x3b8) = 0;
            CreateDefent();
            return;
          }
          if (*(uint *)(iVar11 + 0xc) <= uVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar16 = *(int *)(iVar11 + 0x10 + uVar15 * 4);
          if (iVar16 == 0) break;
          iVar12 = UnityEngine.Object::get_name(iVar16,0);
          if (iVar12 != 0) {
            iVar13 = *(int *)puVar1;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar13 + 0x50) + 0x24) == 0) {
              iVar13 = func_0x00e919f4(*(undefined4 *)puVar3);
              System.Collections.Generic.Dictionary<object,_int>::_ctor
                        (iVar13,6,*(undefined4 *)puVar2);
              if (iVar13 == 0) break;
              uVar10 = *(undefined4 *)puVar4;
              func_0x00e97d5c(&uStack_28,0x12,iVar13);
              (*(code *)*puStack_24)(uStack_28,uVar10,0);
              uVar10 = *(undefined4 *)puVar5;
              func_0x00e97d5c(&uStack_28,0x12,iVar13);
              (*(code *)*puStack_24)(uStack_28,uVar10,1);
              uVar10 = *(undefined4 *)puVar6;
              func_0x00e97d5c(&uStack_28,0x12,iVar13);
              (*(code *)*puStack_24)(uStack_28,uVar10,2);
              uVar10 = *(undefined4 *)puVar7;
              func_0x00e97d5c(&uStack_28,0x12,iVar13);
              (*(code *)*puStack_24)(uStack_28,uVar10,3);
              uVar10 = *(undefined4 *)puVar8;
              func_0x00e97d5c(&uStack_28,0x12,iVar13);
              (*(code *)*puStack_24)(uStack_28,uVar10,4);
              uVar10 = *(undefined4 *)puVar9;
              func_0x00e97d5c(&uStack_28,0x12,iVar13);
              (*(code *)*puStack_24)(uStack_28,uVar10,5);
              iVar14 = *(int *)puVar1;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar1;
              }
              *(int *)(*(int *)(iVar14 + 0x50) + 0x24) = iVar13;
              iVar13 = *(int *)puVar1;
            }
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar13 + 0x50) + 0x24) == 0) break;
            func_0x00e97d5c(&uStack_28,0x27);
            iVar12 = (*(code *)*puStack_24)(uStack_28,iVar12,&uStack_2c);
            if (iVar12 == 1) {
              switch(uStack_2c) {
              case 0:
                iVar12 = *(int *)(param_1 + 0x37c);
                if (iVar12 == 0) goto LAB_00108830;
                if (*(int *)(iVar12 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar16 = UnityEngine.GameObject::get_transform(iVar16,0);
                if (iVar16 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_38,iVar16,0);
                *(undefined4 *)(iVar12 + 0x18) = uStack_30;
                *(undefined8 *)(iVar12 + 0x10) = uStack_38;
                break;
              case 1:
                iVar12 = *(int *)(param_1 + 0x37c);
                if (iVar12 == 0) goto LAB_00108830;
                if (*(uint *)(iVar12 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar16 = UnityEngine.GameObject::get_transform(iVar16,0);
                if (iVar16 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_44,iVar16,0);
                *(undefined4 *)(iVar12 + 0x24) = uStack_3c;
                *(undefined8 *)(iVar12 + 0x1c) = uStack_44;
                break;
              case 2:
                iVar12 = *(int *)(param_1 + 0x37c);
                if (iVar12 == 0) goto LAB_00108830;
                if (*(uint *)(iVar12 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar16 = UnityEngine.GameObject::get_transform(iVar16,0);
                if (iVar16 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_50,iVar16,0);
                *(undefined4 *)(iVar12 + 0x30) = uStack_48;
                *(undefined8 *)(iVar12 + 0x28) = uStack_50;
                break;
              case 3:
                iVar12 = *(int *)(param_1 + 0x37c);
                if (iVar12 == 0) goto LAB_00108830;
                if (*(uint *)(iVar12 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar16 = UnityEngine.GameObject::get_transform(iVar16,0);
                if (iVar16 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_5c,iVar16,0);
                *(undefined4 *)(iVar12 + 0x3c) = uStack_54;
                *(undefined8 *)(iVar12 + 0x34) = uStack_5c;
                break;
              case 4:
                iVar12 = *(int *)(param_1 + 0x37c);
                if (iVar12 == 0) goto LAB_00108830;
                if (*(uint *)(iVar12 + 0xc) < 5) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar16 = UnityEngine.GameObject::get_transform(iVar16,0);
                if (iVar16 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_68,iVar16,0);
                *(undefined4 *)(iVar12 + 0x48) = uStack_60;
                *(undefined8 *)(iVar12 + 0x40) = uStack_68;
                break;
              case 5:
                iVar12 = *(int *)(param_1 + 0x37c);
                if (iVar12 == 0) goto LAB_00108830;
                if (*(uint *)(iVar12 + 0xc) < 6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar16 = UnityEngine.GameObject::get_transform(iVar16,0);
                if (iVar16 == 0) goto LAB_00108830;
                UnityEngine.Transform::get_position(&uStack_74,iVar16,0);
                *(undefined4 *)(iVar12 + 0x54) = uStack_6c;
                *(undefined8 *)(iVar12 + 0x4c) = uStack_74;
              }
            }
          }
          uVar15 = uVar15 + 1;
        } while( true );
      }
    }
  }
LAB_00108830:
  iVar11 = func_0x00e899f0();
  if (cRam0141cf60 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    cRam0141cf60 = '\x01';
  }
  Mantis::loadParameters(iVar11,0);
  *(undefined4 *)(iVar11 + 0x390) = 0x41c00000;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(iVar11 + 0x394) = 0x3dcccccd;
  *(undefined4 *)(iVar11 + 0x39c) = 0x40a00000;
  *(undefined4 *)(iVar11 + 0x398) = 0x41f00000;
  *(undefined4 *)(iVar11 + 0x38c) = 0x41a00000;
  *(undefined4 *)(iVar11 + 0x3a0) = 3;
  *(undefined4 *)(iVar11 + 0x3a4) = 1;
  *(undefined4 *)(iVar11 + 0x3a8) = 0x41800000;
  *(undefined **)(iVar11 + 0x6c) = &UNK_00013880;
  *(undefined4 *)(iVar11 + 0x264) = 0x3e19999a;
  *(undefined4 *)(iVar11 + 0x268) = 4;
  *(undefined4 *)(iVar11 + 0xb4) = 400;
  *(undefined4 *)(iVar11 + 0xa8) = 2000;
  *(undefined4 *)(iVar11 + 0xac) = 0xaf0;
  *(undefined4 *)(iVar11 + 0xb0) = 0x5a4;
  *(undefined4 *)(iVar11 + 0x2e4) = 0x640;
  *(undefined4 *)(iVar11 + 0x2e8) = 0x8ae;
  iVar16 = *(int *)puVar1;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar1;
  }
  *(undefined4 *)(iVar11 + 0x3bc) = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x58);
  *(undefined4 *)(iVar11 + 0x3c0) = 0x3f99999a;
  *(undefined4 *)(iVar11 + 0x3c4) = 0x3f99999a;
  *(undefined4 *)(iVar11 + 0x3c8) = 0x42000000;
  *(undefined4 *)(iVar11 + 0x3cc) = 0x32;
  return;
}



// void CoopMantis__loadParameters (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x104944

void CoopMantis::loadParameters(int param_1)

{
  Mantis::loadParameters(param_1,0);
  *(undefined4 *)(param_1 + 0x38c) = 0x41a00000;
  *(undefined4 *)(param_1 + 0x390) = 0x41c00000;
  *(undefined4 *)(param_1 + 0x394) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x398) = 0x41f00000;
  *(undefined4 *)(param_1 + 0x39c) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x3a0) = 3;
  *(undefined4 *)(param_1 + 0x3a4) = 1;
  *(undefined4 *)(param_1 + 0x3a8) = 0x41800000;
  return;
}



// void CoopMantis__set_InitAniamtion (CoopMantis_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x1049a0

void CoopMantis::set_InitAniamtion(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3bc) = param_2;
  return;
}



// void CoopMantis__set_InitIdleTime (CoopMantis_o* __this, float value, const MethodInfo* method);
// RVA 0x1049a8

void CoopMantis::set_InitIdleTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c0) = param_2;
  return;
}



// void CoopMantis__set_SeePlayerIdleTime (CoopMantis_o* __this, float value, const MethodInfo* method);
// RVA 0x1049b0

void CoopMantis::set_SeePlayerIdleTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c4) = param_2;
  return;
}



// void CoopMantis__SetTargetPoint (CoopMantis_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x105298

int CoopMantis::SetTargetPoint(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  *(uint *)(param_1 + 0x35c) = param_2;
  iVar3 = *(int *)(param_1 + 0x37c);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar5 = *(undefined4 *)(iVar3 + param_2 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_3c,*(int *)(param_1 + 0xc),0);
      iVar3 = *(int *)(param_1 + 0x37c);
      if (iVar3 != 0) {
        uVar4 = *(uint *)(param_1 + 0x35c);
        if (*(uint *)(iVar3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_48,uVar5,uStack_38,*(undefined4 *)(iVar3 + uVar4 * 0xc + 0x18),0);
        uVar2 = uStack_40;
        uVar1 = uStack_44;
        uVar5 = uStack_48;
        func_0x00e97d5c(&uStack_30,0x16,param_1);
        iVar3 = (*(code *)*puStack_2c)(uStack_30,uVar5,uVar1,uVar2,puStack_2c);
        return iVar3;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  return (int)*(short *)(iVar3 + 0x1e8);
}



// void CoopMantis__set_CanDive (CoopMantis_o* __this, bool value, const MethodInfo* method);
// RVA 0x105630

void CoopMantis::set_CanDive(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x3ac) = param_2;
  return;
}



// float CoopMantis__GetCoopIdleDuration (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x105638

undefined4 CoopMantis::GetCoopIdleDuration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 900)),
                         2,0x20);
  return (int)uVar2;
}



// int32_t CoopMantis__get_CoopDiveCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x105658

undefined4 CoopMantis::get_CoopDiveCount(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3b4);
}



// int32_t CoopMantis__get_CoopAttackCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x105660

undefined4 CoopMantis::get_CoopAttackCount(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3b0);
}



// bool CoopMantis__get_NeedChangeToCoop (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x105cb8

undefined1 CoopMantis::get_NeedChangeToCoop(int param_1)

{
  return *(undefined1 *)(param_1 + 0x3b8);
}



// void CoopMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x108480

void CoopMantis::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141cf98 == '\0') {
    uVar3 = func_0x00e8e7f8(0x198);
    *(undefined4 *)PTR_DAT_0127d6c0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x199);
    *(undefined4 *)PTR_DAT_0127d6c4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19a);
    *(undefined4 *)PTR_DAT_0127d6bc = uVar3;
    uVar3 = func_0x00e8e7f8(0x19b);
    *(undefined4 *)PTR_DAT_0127d6ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x19c);
    *(undefined4 *)PTR_DAT_0127d6b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19d);
    *(undefined4 *)PTR_DAT_0127d6b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19e);
    *(undefined4 *)PTR_DAT_0127d6b8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19f);
    *(undefined4 *)PTR_DAT_0127d6a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a0);
    *(undefined4 *)PTR_DAT_0127d6a4 = uVar3;
    cRam0141cf98 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6c0);
  CoopMantisJoinStartFlyState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d6c8;
  puVar1 = PTR_DAT_0127d6c4;
  **(undefined4 **)(*(int *)PTR_DAT_0127d6c8 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisStartFlyState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d6bc;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d6ac;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyIdleState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d6b0;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyLaserState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d6b4;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyShotState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d6b8;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyStartDiveState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d6a8;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyDiveState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127d6a4;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyDiveEndState::_ctor(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = uVar3;
  return;
}



// bool CoopMantis__get_CanDive (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086a4

undefined1 CoopMantis::get_CanDive(int param_1)

{
  return *(undefined1 *)(param_1 + 0x3ac);
}



// void CoopMantis__set_CoopAttackCount (CoopMantis_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1086ac

void CoopMantis::set_CoopAttackCount(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3b0) = param_2;
  return;
}



// void CoopMantis__set_CoopDiveCount (CoopMantis_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1086b4

void CoopMantis::set_CoopDiveCount(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3b4) = param_2;
  return;
}



// void CoopMantis__set_NeedChangeToCoop (CoopMantis_o* __this, bool value, const MethodInfo* method);
// RVA 0x1086bc

void CoopMantis::set_NeedChangeToCoop(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x3b8) = param_2;
  return;
}



// bool CoopMantis__get_NeedRageForCoopDead (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086c4

undefined1 CoopMantis::get_NeedRageForCoopDead(int param_1)

{
  return *(undefined1 *)(param_1 + 0x3b9);
}



// void CoopMantis__set_NeedRageForCoopDead (CoopMantis_o* __this, bool value, const MethodInfo* method);
// RVA 0x1086cc

void CoopMantis::set_NeedRageForCoopDead(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x3b9) = param_2;
  return;
}



// System_String_o* CoopMantis__get_InitAniamtion (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086d4

undefined4 CoopMantis::get_InitAniamtion(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3bc);
}



// float CoopMantis__get_InitIdleTime (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086dc

undefined4 CoopMantis::get_InitIdleTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c0);
}



// float CoopMantis__get_SeePlayerIdleTime (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086e4

undefined4 CoopMantis::get_SeePlayerIdleTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c4);
}



// int32_t CoopMantis__get_CoopTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086ec

undefined4 CoopMantis::get_CoopTargetPoint(int param_1)

{
  return *(undefined4 *)(param_1 + 0x35c);
}



// float CoopMantis__get_MaxCoopFlyTime (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086f4

undefined4 CoopMantis::get_MaxCoopFlyTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x39c);
}



// void CoopMantis__SetDoubleSingleTimeNow (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086fc

void CoopMantis::SetDoubleSingleTimeNow(void)

{
  return;
}



// float CoopMantis__GetDoubleSingleTimeDuration (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108700

undefined4 CoopMantis::GetDoubleSingleTimeDuration(void)

{
  return 0;
}



// void CoopMantis__SetCoopIdleTimeNow (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108704

void CoopMantis::SetCoopIdleTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 900) = uVar1;
  return;
}



// void CoopMantis__SetCoopFlyTimeNow (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108718

void CoopMantis::SetCoopFlyTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x380) = uVar1;
  return;
}



// float CoopMantis__GetCoopFlyDuration (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10872c

undefined4 CoopMantis::GetCoopFlyDuration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x380)),2,0x20);
  return (int)uVar2;
}



// void CoopMantis__SetDefentTimeNow (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10874c

void CoopMantis::SetDefentTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x388) = uVar1;
  return;
}



// float CoopMantis__GetDefentDuration (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108760

undefined4 CoopMantis::GetDefentDuration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x388)),2,0x20);
  return (int)uVar2;
}



// void CoopMantis__SetCoopMantis (CoopMantis_o* __this, CoopMantis_o* enemy, const MethodInfo* method);
// RVA 0x108780

void CoopMantis::SetCoopMantis(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x360) = param_2;
  return;
}



// CoopMantis_o* CoopMantis__GetCoopMantis (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108788

undefined4 CoopMantis::GetCoopMantis(int param_1)

{
  return *(undefined4 *)(param_1 + 0x360);
}



// void CoopMantis__AddCashAndExp (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108790

void CoopMantis::AddCashAndExp(void)

{
  return;
}



// void CoopMantis__InitBossLevelTime (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108794

void CoopMantis::InitBossLevelTime(int param_1)

{
  undefined4 uVar1;
  
  Mantis::InitBossLevelTime(param_1,0);
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 900) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x388) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x380) = uVar1;
  return;
}



// void CoopMantis__InitCoopAttackCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1087c8

void CoopMantis::InitCoopAttackCount(int param_1)

{
  *(undefined4 *)(param_1 + 0x3b0) = *(undefined4 *)(param_1 + 0x3a0);
  return;
}



// void CoopMantis__DecreaseCoopAttackCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1087d4

void CoopMantis::DecreaseCoopAttackCount(int param_1)

{
  *(int *)(param_1 + 0x3b0) = *(int *)(param_1 + 0x3b0) + -1;
  return;
}



// void CoopMantis__ClearCoopAttackCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1087e0

void CoopMantis::ClearCoopAttackCount(int param_1)

{
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  return;
}



// void CoopMantis__InitCoopDiveCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1087e8

void CoopMantis::InitCoopDiveCount(int param_1)

{
  *(undefined4 *)(param_1 + 0x3b4) = *(undefined4 *)(param_1 + 0x3a4);
  return;
}



// void CoopMantis__DecreaseCoopDiveCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1087f4

void CoopMantis::DecreaseCoopDiveCount(int param_1)

{
  *(int *)(param_1 + 0x3b4) = *(int *)(param_1 + 0x3b4) + -1;
  return;
}



// void CoopMantis__ClearCoopDiveCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108800

void CoopMantis::ClearCoopDiveCount(int param_1)

{
  *(undefined4 *)(param_1 + 0x3b4) = 0;
  return;
}



// void CoopMantis__SetCoopDiveAttackTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108808

int CoopMantis::SetCoopDiveAttackTargetPoint(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  switch(*(undefined4 *)(param_1 + 0x358)) {
  case 2:
    uVar3 = 3;
    break;
  case 3:
    uVar3 = 5;
    break;
  case 4:
    uVar3 = 2;
    break;
  case 5:
    uVar3 = 4;
    break;
  default:
    return param_1;
  }
  *(uint *)(param_1 + 0x35c) = uVar3;
  iVar4 = *(int *)(param_1 + 0x37c);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar5 = *(undefined4 *)(iVar4 + uVar3 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_3c,*(int *)(param_1 + 0xc),0);
      iVar4 = *(int *)(param_1 + 0x37c);
      if (iVar4 != 0) {
        uVar3 = *(uint *)(param_1 + 0x35c);
        if (*(uint *)(iVar4 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_48,uVar5,uStack_38,*(undefined4 *)(iVar4 + uVar3 * 0xc + 0x18),0);
        uVar2 = uStack_40;
        uVar1 = uStack_44;
        uVar5 = uStack_48;
        func_0x00e97d5c(&uStack_30,0x16,param_1);
        iVar4 = (*(code *)*puStack_2c)(uStack_30,uVar5,uVar1,uVar2,puStack_2c);
        return iVar4;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  return (int)*(short *)(iVar4 + 0x1e8);
}



// void CoopMantis__SetCoopAttackTargetPoint (CoopMantis_o* __this, bool isLeftToTop, const MethodInfo* method);
// RVA 0x108834

int CoopMantis::SetCoopAttackTargetPoint(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  switch(*(undefined4 *)(param_1 + 0x358)) {
  case 0:
    if (param_2 == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 4;
    }
    break;
  case 1:
    if (param_2 == 1) {
      uVar3 = 5;
    }
    else {
      uVar3 = 3;
    }
    break;
  case 2:
  case 4:
    uVar3 = 1;
    break;
  case 3:
  case 5:
    uVar3 = 0;
    break;
  default:
    return param_1;
  }
  *(uint *)(param_1 + 0x35c) = uVar3;
  iVar4 = *(int *)(param_1 + 0x37c);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar5 = *(undefined4 *)(iVar4 + uVar3 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_3c,*(int *)(param_1 + 0xc),0);
      iVar4 = *(int *)(param_1 + 0x37c);
      if (iVar4 != 0) {
        uVar3 = *(uint *)(param_1 + 0x35c);
        if (*(uint *)(iVar4 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_48,uVar5,uStack_38,*(undefined4 *)(iVar4 + uVar3 * 0xc + 0x18),0);
        uVar2 = uStack_40;
        uVar1 = uStack_44;
        uVar5 = uStack_48;
        func_0x00e97d5c(&uStack_30,0x16,param_1);
        iVar4 = (*(code *)*puStack_2c)(uStack_30,uVar5,uVar1,uVar2,puStack_2c);
        return iVar4;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  return (int)*(short *)(iVar4 + 0x1e8);
}



// void CoopMantis__CreateDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108874

float CoopMantis::CreateDefent(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined *puVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  int iVar9;
  int *piVar10;
  float fVar11;
  undefined *puVar12;
  undefined4 uVar13;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar14;
  uint extraout_r2;
  undefined4 uVar15;
  int *unaff_r5;
  undefined4 ***pppuVar16;
  int iVar17;
  int iVar18;
  undefined4 *unaff_r6;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 *******pppppppuVar21;
  undefined1 uVar22;
  int *unaff_r8;
  int *piVar23;
  undefined8 unaff_d8;
  int iStack_90;
  int iStack_8c;
  undefined4 *******pppppppuStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int iStack_78;
  undefined4 ******ppppppuStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  int *piStack_68;
  undefined4 *****pppppuStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 ***pppuStack_24;
  
  if (cRam0141cfc8 == '\x01') {
    uVar13 = *(undefined4 *)PTR_DAT_0127da38;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar13;
    uVar13 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar13;
    uVar13 = func_0x00e8f1d0(0x1e7);
    *(undefined4 *)PTR_DAT_0127da38 = uVar13;
    cRam0141cfc8 = '\x01';
  }
  piVar5 = (int *)UnityEngine.Resources::Load(0,uVar13,0);
  piVar23 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
    piVar23 = piVar5;
  }
  piVar5 = (int *)0x141cfc8;
  if (*(int *)(param_1 + 0x204) == 0) {
LAB_0010cac2:
    func_0x00e899f0();
    pppuStack_24 = (undefined4 ***)unaff_r5;
    puStack_34 = unaff_r6;
LAB_0010cac6:
    *(undefined4 *)(param_1 + 0x36c) = 0;
    pppuVar16 = pppuStack_24;
    puVar19 = puStack_34;
  }
  else {
    unaff_r8 = (int *)0x0;
    iVar6 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x204),0);
    if (iVar6 == 0) goto LAB_0010cac2;
    UnityEngine.Transform::get_position(&uStack_2c,iVar6,0);
    UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
    piStack_5c = (int *)pppuStack_24;
    uStack_58 = uStack_3c;
    uStack_54 = uStack_38;
    puStack_50 = puStack_34;
    piStack_4c = piStack_30;
    uStack_48 = 0;
    piVar7 = (int *)UnityEngine.Object::Instantiate(0,piVar23,uStack_2c,uStack_28);
    piVar5 = piStack_30;
    if ((piVar7 == (int *)0x0) || (*piVar7 != *(int *)PTR_DAT_0127c750)) goto LAB_0010cac6;
    *(int **)(param_1 + 0x36c) = piVar7;
    pppuVar16 = pppuStack_24;
    puVar19 = puStack_34;
    if (piVar7 != (int *)0x0) {
      unaff_r5 = (int *)UnityEngine.GameObject::get_transform(piVar7,0);
      unaff_r6 = puStack_34;
      if ((*(int *)(param_1 + 0x204) != 0) &&
         (uVar13 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x204),0),
         unaff_r5 != (int *)0x0)) {
        UnityEngine.Transform::set_parent(unaff_r5,uVar13,0);
        puStack_40 = (undefined4 *)PTR_DAT_0127ca78;
        puStack_44 = (undefined4 *)PTR_DAT_0127ca74;
        piVar7 = (int *)0x4;
        do {
          piVar23 = piVar7;
          if (*(int *)(param_1 + 0x36c) == 0) goto LAB_0010cab6;
          unaff_r8 = *(int **)(param_1 + 0x370);
          iVar6 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x36c),0);
          if (iVar6 == 0) goto LAB_0010cab6;
          unaff_r5 = piVar23 + -1;
          iVar6 = UnityEngine.Transform::GetChild(iVar6,unaff_r5,0);
          if ((iVar6 == 0) ||
             (unaff_r6 = (undefined4 *)
                         UnityEngine.Component::GetComponent<GUILayer>(iVar6,*puStack_40),
             unaff_r8 == (int *)0x0)) goto LAB_0010cab6;
          if ((int *)unaff_r8[3] <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((unaff_r6 != (undefined4 *)0x0) &&
             (iVar6 = func_0x00e87760(*(undefined4 *)(*unaff_r8 + 0x18),*unaff_r6), iVar6 == 0))
          goto LAB_0010caba;
          unaff_r8[(int)piVar23] = (int)unaff_r6;
          if (*(int *)(param_1 + 0x36c) == 0) goto LAB_0010cab6;
          piVar5 = *(int **)(param_1 + 0x374);
          iVar6 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x36c),0);
          if (((iVar6 == 0) ||
              (iVar6 = UnityEngine.Transform::GetChild(iVar6,unaff_r5,0), iVar6 == 0)) ||
             (unaff_r6 = (undefined4 *)
                         UnityEngine.Component::GetComponent<GUILayer>(iVar6,*puStack_44),
             piVar5 == (int *)0x0)) goto LAB_0010cab6;
          if ((int *)piVar5[3] <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((unaff_r6 != (undefined4 *)0x0) &&
             (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*unaff_r6), iVar6 == 0))
          goto LAB_0010caba;
          piVar5[(int)piVar23] = (int)unaff_r6;
          piVar7 = (int *)((int)piVar23 + 1);
        } while ((int)piVar23 + -3 < 3);
        if (*(int *)(param_1 + 0x378) != 0) {
          fVar8 = (float)Timer::SetTimer(*(int *)(param_1 + 0x378),0x3e4ccccd,0,0);
          return fVar8;
        }
LAB_0010cab6:
        func_0x00e899f0();
LAB_0010caba:
        func_0x00e89c8c();
        func_0x000eea40();
      }
      goto LAB_0010cac2;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_60 = 0x10cad1;
  piStack_6c = piVar5;
  piStack_68 = (int *)pppuVar16;
  pppppuStack_64 = (undefined4 *****)((int)register0x00000054 + -8);
  Mantis::OnDead(iVar6,0);
  fVar8 = *(float *)(iVar6 + 0x360);
  if (fVar8 != 0.0) {
    *(undefined1 *)((int)fVar8 + 0x3ac) = 1;
    *(undefined4 *)((int)fVar8 + 0x3b0) = 0;
    *(undefined4 *)((int)fVar8 + 0x3b4) = 0;
    *(undefined1 *)((int)fVar8 + 0x3b9) = 1;
    return fVar8;
  }
  iVar9 = func_0x00e899f0();
  uStack_70 = 0x10cb01;
  iStack_78 = iVar6;
  ppppppuStack_74 = &pppppuStack_64;
  func_0x00e97d5c(&uStack_80,0x37,iVar9);
  (*(code *)*puStack_7c)(uStack_80);
  *(undefined8 *)(iVar9 + 0x3b0) = 0;
  fVar8 = *(float *)(iVar9 + 0x360);
  if (fVar8 != 0.0) {
    *(undefined8 *)((int)fVar8 + 0x3b0) = 0;
    return fVar8;
  }
  iVar6 = func_0x00e899f0();
  iStack_84 = 0x10cb37;
  iStack_8c = 0;
  piVar5 = &iStack_90;
  pppppppuVar21 = &pppppppuStack_88;
  iVar17 = 0x141cfa0;
  iStack_90 = iVar9;
  pppppppuStack_88 = &ppppppuStack_74;
  if (cRam0141cfa0 == '\0') {
    uVar13 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar13;
    cRam0141cfa0 = '\x01';
  }
  if (*(int *)(iVar6 + 0x2ac) == 0) {
LAB_0010cba2:
    iVar18 = 0x10cba7;
    iVar9 = func_0x00e899f0();
  }
  else {
    iVar9 = Timer::Ready(*(int *)(iVar6 + 0x2ac),0);
    if (iVar9 == 1) {
      EnemyBoss::PlaySound(iVar6,*(undefined4 *)PTR_DAT_0127da1c,0);
      if (*(int *)(iVar6 + 0x2ac) == 0) goto LAB_0010cba2;
      Timer::Do(*(int *)(iVar6 + 0x2ac),0);
    }
    iVar9 = iVar6;
    iVar6 = iStack_90;
    iVar17 = iStack_8c;
    pppppppuVar21 = pppppppuStack_88;
    piVar5 = &uStack_80;
    iVar18 = iStack_84;
  }
  piVar5[-1] = iVar18;
  piVar5[-2] = (int)pppppppuVar21;
  piVar5[-3] = (int)puVar19;
  piVar5[-4] = iVar17;
  piVar5[-5] = iVar6;
  if (*(int *)(iVar9 + 0xc) != 0) {
    puVar19 = (undefined4 *)0x0;
    UnityEngine.Transform::get_position(piVar5 + -8,*(int *)(iVar9 + 0xc),0);
    iVar6 = *(int *)(iVar9 + 0xc);
    if (8.5 <= (float)piVar5[-7]) {
      if (iVar6 != 0) {
        puVar19 = (undefined4 *)0x0;
        UnityEngine.Transform::get_position(piVar5 + -0x17,iVar6,0);
        if (*(int *)(iVar9 + 0xc) != 0) {
          iVar17 = piVar5[-0x17];
          UnityEngine.Transform::get_position(piVar5 + -0x1a,*(int *)(iVar9 + 0xc),0);
          piVar5[-0x1c] = 0;
          piVar5[-0x1d] = 0;
          piVar5[-0x1b] = 0;
          piVar5[-0x20] = 0;
          UnityEngine.Vector3::_ctor(piVar5 + -0x1d,iVar17,0x41080000,piVar5[-0x18]);
          piVar5[-0x20] = 0;
          fVar8 = (float)UnityEngine.Transform::set_position
                                   (iVar6,piVar5[-0x1d],piVar5[-0x1c],piVar5[-0x1b]);
          return fVar8;
        }
      }
    }
    else {
      UnityEngine.Vector3::get_up(piVar5 + -0xb,0,0);
      piVar5[-0x20] = piVar5[-9];
      piVar5[-0x1f] = 0x40000000;
      piVar5[-0x1e] = 0;
      UnityEngine.Vector3::op_Multiply(piVar5 + -0xe,0,piVar5[-0xb],piVar5[-10]);
      piVar5[-0x20] = piVar5[-0xc];
      piVar5[-0x1f] = 0x41080000;
      piVar5[-0x1e] = 0;
      UnityEngine.Vector3::op_Multiply(piVar5 + -0x11,0,piVar5[-0xe],piVar5[-0xd]);
      iVar17 = UnityEngine.Time::get_deltaTime(0,0);
      piVar5[-0x20] = piVar5[-0xf];
      piVar5[-0x1f] = iVar17;
      piVar5[-0x1e] = 0;
      UnityEngine.Vector3::op_Multiply(piVar5 + -0x14,0,piVar5[-0x11],piVar5[-0x10]);
      if (iVar6 != 0) {
        piVar5[-0x20] = 0;
        fVar8 = (float)UnityEngine.Transform::Translate
                                 (iVar6,piVar5[-0x14],piVar5[-0x13],piVar5[-0x12]);
        return fVar8;
      }
    }
  }
  iVar17 = func_0x00e899f0();
  piVar5[-0x21] = 0x10cc83;
  piVar5[-0x22] = (int)(piVar5 + -2);
  piVar5[-0x23] = (int)puVar19;
  piVar5[-0x24] = iVar9;
  piVar5[-0x25] = iVar6;
  iVar6 = 0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar13 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar13;
    cRam0141cfa4 = '\x01';
  }
  if (*(int *)(iVar17 + 0xc) != 0) {
    puVar19 = (undefined4 *)0x0;
    UnityEngine.Transform::get_position(piVar5 + -0x2a,*(int *)(iVar17 + 0xc),0);
    if (*(int *)(iVar17 + 0xc) != 0) {
      iVar6 = piVar5[-0x2a];
      UnityEngine.Transform::get_position(piVar5 + -0x2d,*(int *)(iVar17 + 0xc),0);
      piVar5[-0x2f] = 0;
      piVar5[-0x30] = 0;
      piVar5[-0x2e] = 0;
      piVar5[-0x34] = 0;
      UnityEngine.Vector3::_ctor(piVar5 + -0x30,iVar6,0,piVar5[-0x2c]);
      iVar9 = *(int *)(iVar17 + 0x37c);
      iVar6 = 0;
      if (iVar9 != 0) {
        uVar20 = *(uint *)(iVar17 + 0x35c);
        if (*(uint *)(iVar9 + 0xc) <= uVar20) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = iVar9 + uVar20 * 0xc;
        puVar19 = *(undefined4 **)(iVar9 + 0x10);
        iVar18 = *(int *)(iVar9 + 0x14);
        iVar6 = *(int *)(iVar9 + 0x18);
        piVar5[-0x34] = (int)puVar19;
        piVar5[-0x33] = iVar18;
        piVar5[-0x32] = iVar6;
        piVar5[-0x31] = 0;
        fVar8 = (float)UnityEngine.Vector3::Distance(0,piVar5[-0x30],piVar5[-0x2f],piVar5[-0x2e]);
        puVar3 = PTR_DAT_0127d6c8;
        iVar6 = *(int *)PTR_DAT_0127d6c8;
        if (fVar8 < *(float *)(iVar17 + 0x38c)) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
          func_0x00e97d5c(piVar5 + -0x27,0xd,iVar17);
          (**(code **)piVar5[-0x26])(piVar5[-0x27],uVar13);
          uVar13 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar17 + 0x380) = uVar13;
          bVar4 = 0x48;
LAB_0010cdea:
          return (float)(uint)bVar4;
        }
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x18);
        func_0x00e97d5c(piVar5 + -0x27,0xd,iVar17);
        (**(code **)piVar5[-0x26])(piVar5[-0x27],uVar13);
        iVar9 = *(int *)(iVar17 + 0x37c);
        iVar6 = 0;
        if (iVar9 != 0) {
          uVar20 = *(uint *)(iVar17 + 0x35c);
          if (*(uint *)(iVar9 + 0xc) <= uVar20) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = iVar9 + uVar20 * 0xc;
          uVar13 = *(undefined4 *)(iVar9 + 0x10);
          uVar14 = *(undefined4 *)(iVar9 + 0x14);
          uVar15 = *(undefined4 *)(iVar9 + 0x18);
          piVar5[-0x34] = 0;
          Mantis::set_DiveTargetPos(iVar17,uVar13,uVar14,uVar15);
          bVar4 = 0x4b;
          goto LAB_0010cdea;
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  piVar5[-0x35] = 0x10cdf5;
  piVar5[-0x36] = (int)(piVar5 + -0x22);
  piVar5[-0x37] = (int)puVar19;
  piVar5[-0x38] = iVar6;
  piVar5[-0x39] = iVar17;
  piVar5[-0x3a] = param_1;
  piVar5[-0x3b] = (int)piVar23;
  piVar5[-0x3c] = (int)unaff_r8;
  piVar7 = (int *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar13;
    uVar13 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar13;
    cRam0141cfa8 = '\x01';
  }
  if (*(int *)(uVar20 + 8) != 0) {
    piVar10 = (int *)UnityEngine.GameObject::get_collider(*(int *)(uVar20 + 8),0);
    piVar7 = (int *)0x0;
    if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127ca48)) {
      piVar7 = piVar10;
    }
    iVar6 = UnityEngine.Object::op_Inequality(0,piVar7,0,0);
    if (iVar6 != 1) {
LAB_0010ceda:
      fVar8 = (float)EnemyBoss::PlaySoundSingle(uVar20,*(undefined4 *)PTR_DAT_0127da20,0);
      return fVar8;
    }
    if (*(int *)(uVar20 + 0xc) != 0) {
      piVar23 = (int *)0x0;
      UnityEngine.Transform::get_forward(piVar5 + -0x3f,*(int *)(uVar20 + 0xc),0);
      iVar6 = *(int *)(uVar20 + 0x2d0);
      piVar5[-0x46] = 0;
      piVar5[-0x47] = iVar6;
      piVar5[-0x48] = piVar5[-0x3d];
      UnityEngine.Vector3::op_Multiply(iVar6,piVar5 + -0x42,0,piVar5[-0x3f],piVar5[-0x3e]);
      param_1 = piVar5[-0x42];
      unaff_r8 = (int *)piVar5[-0x41];
      puVar19 = (undefined4 *)piVar5[-0x40];
      iVar6 = UnityEngine.Time::get_deltaTime(0,0);
      piVar5[-0x48] = (int)puVar19;
      piVar5[-0x47] = iVar6;
      piVar5[-0x46] = 0;
      UnityEngine.Vector3::op_Multiply(piVar5 + -0x45,0,param_1,unaff_r8);
      if (piVar7 != (int *)0x0) {
        piVar5[-0x48] = 0;
        UnityEngine.CharacterController::Move(piVar7,piVar5[-0x45],piVar5[-0x44],piVar5[-0x43]);
        goto LAB_0010ceda;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  piVar5[-0x49] = 0x10cefd;
  piVar5[-0x4a] = (int)(piVar5 + -0x36);
  piVar5[-0x4b] = (int)puVar19;
  piVar5[-0x4c] = (int)piVar7;
  piVar5[-0x4d] = uVar20;
  piVar5[-0x4e] = (int)piVar23;
  piVar5[-0x4f] = (int)unaff_r8;
  piVar5[-0x51] = 0;
  piVar5[-0x52] = 0;
  piVar5[-0x50] = 0;
  iVar9 = *(int *)(iVar6 + 0x37c);
  if (iVar9 != 0) {
    uVar20 = *(uint *)(iVar6 + 0x35c);
    if (*(uint *)(iVar9 + 0xc) <= uVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      UnityEngine.Transform::get_position(piVar5 + -0x55,*(int *)(iVar6 + 0xc),0);
      iVar9 = iVar9 + uVar20 * 0xc;
      uVar13 = *(undefined4 *)(iVar9 + 0x10);
      uVar14 = *(undefined4 *)(iVar9 + 0x14);
      piVar5[-0x5d] = *(undefined4 *)(iVar9 + 0x18);
      piVar5[-0x5c] = piVar5[-0x55];
      piVar5[-0x5b] = piVar5[-0x54];
      piVar5[-0x5a] = piVar5[-0x53];
      piVar5[-0x59] = 0;
      UnityEngine.Vector3::op_Subtraction(piVar5 + -0x58,0,uVar13,uVar14);
      piVar5[-0x50] = piVar5[-0x56];
      *(undefined8 *)(piVar5 + -0x52) = *(undefined8 *)(piVar5 + -0x58);
      piVar5[-0x51] = 0;
      fVar8 = (float)UnityEngine.Vector3::get_sqrMagnitude(piVar5 + -0x52,0);
      if (fVar8 < 9.0) {
        *(undefined4 *)(iVar6 + 0x358) = *(undefined4 *)(iVar6 + 0x35c);
      }
      return (float)(uint)(fVar8 < 9.0);
    }
  }
  iVar17 = func_0x00e899f0();
  piVar5[-0x5e] = 0x10cf9f;
  piVar5[-0x5f] = (int)(piVar5 + -0x4a);
  piVar5[-0x60] = iVar9;
  piVar5[-0x61] = (int)piVar7;
  piVar5[-0x62] = uVar20;
  piVar5[-99] = param_1;
  piVar5[-100] = (int)piVar23;
  piVar5[-0x65] = iVar6;
  *(undefined8 *)(piVar5 + -0x67) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar13 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar13;
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar13;
    uVar13 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar13;
    uVar13 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar13;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)(iVar17 + 0x3b9) != '\0') {
    iVar6 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x38);
    func_0x00e97d5c(piVar5 + -0x69,0xd,iVar17);
    (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
    func_0x00e97d5c(piVar5 + -0x69,0x36,iVar17);
    fVar8 = (float)(**(code **)piVar5[-0x68])(piVar5[-0x69]);
    return fVar8;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_0010da26;
  iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
  if (iVar6 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0010da26;
    fVar8 = (float)GameMode::IsSingle(iVar6,0);
    if (fVar8 != 1.4013e-45) {
      return fVar8;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if ((float)(uint)*(byte *)(iVar17 + 0x3b8) == 0.0) {
    if (*(char *)(iVar17 + 0x3ac) == '\0') {
      func_0x00e97d5c(piVar5 + -0x69,0x38,iVar17);
      fVar8 = (float)(**(code **)piVar5[-0x68])(piVar5[-0x69]);
      if (fVar8 <= *(float *)(iVar17 + 0x390)) goto LAB_0010d38c;
      *(float *)(iVar17 + 0x3b0) = *(float *)(iVar17 + 0x3a0);
      puVar3 = PTR_DAT_0127cac4;
      iVar6 = *(int *)(iVar17 + 0x360);
      if (iVar6 == 0) {
        return *(float *)(iVar17 + 0x3a0);
      }
      *(undefined4 *)(iVar6 + 0x3b0) = *(undefined4 *)(iVar6 + 0x3a0);
      iVar9 = *(int *)puVar3;
      iVar6 = *(int *)(iVar6 + 0x94);
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      puVar12 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (iVar6 != *(int *)(*(int *)(iVar9 + 0x50) + 4)) {
        if (*(int *)(iVar17 + 0x360) != 0) {
          fVar8 = *(float *)(*(int *)(iVar17 + 0x360) + 0x94);
          iVar6 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar12;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar11 = *(float *)(*(int *)(iVar6 + 0x50) + 4);
          if (fVar8 != fVar11) {
            return fVar11;
          }
          iVar6 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(piVar5 + -0x69,0xd,iVar17);
          (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
          *(undefined1 *)(iVar17 + 0x3b8) = 0;
          if (*(int *)(iVar17 + 0x360) != 0) {
            iVar6 = GoToTargetPoint();
            fVar8 = *(float *)(iVar17 + 0x360);
            if (fVar8 != 0.0) {
              *(undefined1 *)((int)fVar8 + 0x3b8) = 0;
              if (iVar6 == 0) {
                return fVar8;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(piVar5 + -0x69,0xd,iVar17);
      (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
      *(undefined1 *)(iVar17 + 0x3b8) = 0;
      if (*(int *)(iVar17 + 0x360) == 0) goto LAB_0010da26;
      uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(piVar5 + -0x69,0xd);
      (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
      if (*(int *)(iVar17 + 0x360) == 0) goto LAB_0010da26;
      iVar6 = 0x47;
      *(undefined1 *)(*(int *)(iVar17 + 0x360) + 0x3b8) = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0010da26;
      fVar8 = (float)GameMode::IsMultiPlayer(iVar9,0);
      if (fVar8 != 1.4013e-45) {
        return fVar8;
      }
      iVar9 = *(int *)(iVar17 + 0xc);
      piVar5[-0x79] = iVar6;
      if (iVar9 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar17 + 0x1e8);
      UnityEngine.Transform::get_position(piVar5 + -0x72,iVar9,0);
      puVar12 = PTR_DAT_0127cac0;
      bVar4 = *(byte *)(iVar17 + 0x35c);
      uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      piVar5[-0x7d] = piVar5[-0x71];
      piVar5[-0x7c] = piVar5[-0x70];
      piVar5[-0x7b] = (uint)bVar4;
      piVar5[-0x7a] = 0;
      EnemyStateRequest::_ctor(uVar13,(int)sVar2,0x47,piVar5[-0x72]);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar6,uVar13,0);
      iVar9 = *(int *)(iVar17 + 0x360);
      iVar6 = extraout_r1_00;
      if (iVar9 != 0) {
        iVar6 = *(int *)(iVar9 + 0xc);
      }
      if (iVar9 == 0 || iVar6 == 0) goto LAB_0010da26;
      uVar1 = *(ushort *)(iVar9 + 0x1e8);
      UnityEngine.Transform::get_position(piVar5 + -0x75,iVar6,0);
      if (*(int *)(iVar17 + 0x360) == 0) goto LAB_0010da26;
      bVar4 = *(byte *)(*(int *)(iVar17 + 0x360) + 0x35c);
      iVar17 = func_0x00e919f4(*(undefined4 *)puVar12);
      piVar5[-0x7d] = piVar5[-0x74];
      piVar5[-0x7c] = piVar5[-0x73];
      piVar5[-0x7b] = (uint)bVar4;
      piVar5[-0x7a] = 0;
      EnemyStateRequest::_ctor(iVar17,(int)(short)uVar1,piVar5[-0x79],piVar5[-0x75]);
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 == 0) goto LAB_0010da26;
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 != 0) goto LAB_0010d79e;
      iVar6 = func_0x00e899f0();
      uVar20 = extraout_r2;
      piVar23 = (int *)(uint)uVar1;
LAB_0010d9f6:
      if ((uVar20 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar6 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar6 = *piVar23;
        }
      }
    }
    else {
LAB_0010d38c:
      if (*(int *)(iVar17 + 0x68) == 0) goto LAB_0010da26;
      Player::GetUserID(*(int *)(iVar17 + 0x68),0);
      fVar8 = (float)Mantis::GetLandingTimeDuration(iVar17,0);
      fVar11 = (float)Mantis::get_MaxGroundTime(iVar17,0);
      if (fVar11 <= fVar8) goto LAB_0010d684;
      fVar8 = (float)Mantis::GetGroundIdleDuration(iVar17,0);
      fVar11 = (float)Mantis::get_MaxGroundIdleTime(iVar17,0);
      if (fVar8 <= fVar11) {
        return fVar11;
      }
      func_0x00e97d5c(piVar5 + -0x69,0x1b,iVar17);
      fVar8 = (float)(**(code **)piVar5[-0x68])(piVar5[-0x69]);
      if (*(float *)(iVar17 + 0x98) <= fVar8) goto LAB_0010d66a;
      puVar12 = (undefined *)Enemy::GetNearestPlayer(iVar17);
      Enemy::ChangeTargetPlayer(iVar17,puVar12);
      func_0x00e97d5c(piVar5 + -0x69,0x1c,iVar17);
      fVar8 = (float)(**(code **)piVar5[-0x68])(piVar5[-0x69]);
      if (*(float *)(iVar17 + 0x280) <= fVar8) {
        iVar9 = UnityEngine.Random::Range(0,0,100,0);
        iVar18 = Mantis::get_Probability4(iVar17,0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        uVar20 = *(ushort *)(iVar6 + 0xac) & 0x100;
        piVar23 = (int *)PTR_DAT_0127d7ec;
        if (iVar9 < iVar18) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x30);
          func_0x00e97d5c(piVar5 + -0x69,0xd,iVar17);
          (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
          uVar22 = 0xb;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      piVar23 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar6 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x2c);
    func_0x00e97d5c(piVar5 + -0x69,0xd,iVar17);
    (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
    uVar22 = 0xc;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer(iVar17,puVar12);
    func_0x00e97d5c(piVar5 + -0x69,0x18,iVar17);
    (**(code **)piVar5[-0x68])(piVar5[-0x69]);
    puVar3 = PTR_DAT_0127cb14;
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
      if (*(int *)(iVar17 + 0xc) != 0) {
        sVar2 = *(short *)(iVar17 + 0x1e8);
        UnityEngine.Transform::get_position(piVar5 + -0x78,*(int *)(iVar17 + 0xc),0);
        iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        piVar5[-0x7d] = piVar5[-0x77];
        piVar5[-0x7c] = piVar5[-0x76];
        piVar5[-0x7b] = (int)puVar12;
        piVar5[-0x7a] = 0;
        EnemyStateRequest::_ctor(iVar17,(int)sVar2,uVar22,piVar5[-0x78]);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
LAB_0010d79e:
          fVar8 = (float)NetworkManager::SendRequest(iVar6,iVar17,0);
          return fVar8;
        }
      }
    }
  }
  else {
    if (*(int *)(iVar17 + 0x360) == 0) {
      return (float)(uint)*(byte *)(iVar17 + 0x3b8);
    }
    iVar9 = *(int *)(*(int *)(iVar17 + 0x360) + 0x94);
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    puVar12 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (iVar9 == *(int *)(*(int *)(iVar6 + 0x50) + 4)) {
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(piVar5 + -0x69,0xd,iVar17);
      (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
      *(undefined1 *)(iVar17 + 0x3b8) = 0;
      if (*(int *)(iVar17 + 0x360) != 0) {
        uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(piVar5 + -0x69,0xd);
        (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
        if (*(int *)(iVar17 + 0x360) != 0) {
          iVar6 = 0x47;
          *(undefined1 *)(*(int *)(iVar17 + 0x360) + 0x3b8) = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (*(int *)(iVar17 + 0x360) != 0) {
      iVar9 = *(int *)(*(int *)(iVar17 + 0x360) + 0x94);
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar12;
      }
      puVar12 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (iVar9 != *(int *)(*(int *)(iVar6 + 0x50) + 4)) {
        if (*(int *)(iVar17 + 0x360) != 0) {
          fVar8 = *(float *)(*(int *)(iVar17 + 0x360) + 0x94);
          iVar6 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar11 = *(float *)(*(int *)(iVar6 + 0x50) + 0x14);
          if (fVar8 != fVar11) {
            return fVar11;
          }
          iVar6 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(piVar5 + -0x69,0xd,iVar17);
          (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
          *(undefined1 *)(iVar17 + 0x3b8) = 0;
          if (*(int *)(iVar17 + 0x360) != 0) {
            uVar13 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(piVar5 + -0x69,0xd);
            (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
            if (*(int *)(iVar17 + 0x360) != 0) {
              *(undefined1 *)(*(int *)(iVar17 + 0x360) + 0x3b8) = 0;
              func_0x00e97d5c(piVar5 + -0x69,0x3c);
              (**(code **)piVar5[-0x68])(piVar5[-0x69]);
              iVar6 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar12;
      }
      uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(piVar5 + -0x69,0xd,iVar17);
      (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
      *(undefined1 *)(iVar17 + 0x3b8) = 0;
      if (*(int *)(iVar17 + 0x360) == 0) goto LAB_0010da26;
      iVar6 = GoToTargetPoint();
      fVar8 = *(float *)(iVar17 + 0x360);
      if (fVar8 == 0.0) goto LAB_0010da2a;
      *(undefined1 *)((int)fVar8 + 0x3b8) = 0;
      if (iVar6 == 0) {
        return fVar8;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0010da26;
      fVar8 = (float)GameMode::IsMultiPlayer(iVar9,0);
      if (fVar8 != 1.4013e-45) {
        return fVar8;
      }
      iVar9 = *(int *)(iVar17 + 0xc);
      piVar5[-0x79] = iVar6;
      if (iVar9 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar17 + 0x1e8);
      UnityEngine.Transform::get_position(piVar5 + -0x6c,iVar9,0);
      puVar12 = PTR_DAT_0127cac0;
      bVar4 = *(byte *)(iVar17 + 0x35c);
      uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      piVar5[-0x7d] = piVar5[-0x6b];
      piVar5[-0x7c] = piVar5[-0x6a];
      piVar5[-0x7b] = (uint)bVar4;
      piVar5[-0x7a] = 0;
      EnemyStateRequest::_ctor(uVar13,(int)sVar2,0x47,piVar5[-0x6c]);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar6,uVar13,0);
      iVar9 = *(int *)(iVar17 + 0x360);
      iVar6 = extraout_r1;
      if (iVar9 != 0) {
        iVar6 = *(int *)(iVar9 + 0xc);
      }
      if (iVar9 == 0 || iVar6 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar9 + 0x1e8);
      UnityEngine.Transform::get_position(piVar5 + -0x6f,iVar6,0);
      if (*(int *)(iVar17 + 0x360) == 0) goto LAB_0010da26;
      bVar4 = *(byte *)(*(int *)(iVar17 + 0x360) + 0x35c);
      iVar17 = func_0x00e919f4(*(undefined4 *)puVar12);
      piVar5[-0x7d] = piVar5[-0x6e];
      piVar5[-0x7c] = piVar5[-0x6d];
      piVar5[-0x7b] = (uint)bVar4;
      piVar5[-0x7a] = 0;
      EnemyStateRequest::_ctor(iVar17,(int)sVar2,piVar5[-0x79],piVar5[-0x6f]);
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 == 0) goto LAB_0010da26;
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 != 0) goto LAB_0010d79e;
      fVar8 = (float)func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if ((fVar8 < *(float *)(iVar17 + 0x2b8)) || (*(char *)(iVar17 + 0x3ac) == '\0')) {
        iVar6 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
        func_0x00e97d5c(piVar5 + -0x69,0xd,iVar17);
        (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
        EnemyBoss::SetCatchingTimeNow(iVar17,0);
        puVar12 = (undefined *)Enemy::GetNearestPlayer(iVar17);
        uVar22 = 10;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar22 = 0xd;
        uVar13 = **(undefined4 **)(iVar6 + 0x50);
        func_0x00e97d5c(piVar5 + -0x69,0xd,iVar17);
        (**(code **)piVar5[-0x68])(piVar5[-0x69],uVar13);
        puVar12 = (undefined *)Enemy::GetFarthestPlayer(iVar17);
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar6 = func_0x00e899f0();
  return *(float *)(iVar6 + 0xc);
}



// void CoopMantis__OnDead (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108ad0

float CoopMantis::OnDead(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined *puVar3;
  byte bVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  undefined *puVar11;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar12;
  uint extraout_r2;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int unaff_r6;
  uint uVar17;
  undefined4 *******pppppppuVar18;
  undefined1 uVar19;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar20;
  undefined8 unaff_d8;
  int iStack_34;
  int iStack_30;
  undefined4 *******pppppppuStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 ******ppppppuStack_18;
  undefined4 *****pppppuStack_14;
  
  Mantis::OnDead(param_1,0);
  fVar5 = *(float *)(param_1 + 0x360);
  if (fVar5 != 0.0) {
    *(undefined1 *)((int)fVar5 + 0x3ac) = 1;
    *(undefined4 *)((int)fVar5 + 0x3b0) = 0;
    *(undefined4 *)((int)fVar5 + 0x3b4) = 0;
    *(undefined1 *)((int)fVar5 + 0x3b9) = 1;
    return fVar5;
  }
  iVar6 = func_0x00e899f0();
  pppppuStack_14 = (undefined4 *****)0x10cb01;
  iStack_1c = param_1;
  ppppppuStack_18 = (undefined4 ******)((int)register0x00000054 + -8);
  func_0x00e97d5c(&uStack_24,0x37,iVar6);
  (*(code *)*puStack_20)(uStack_24);
  *(undefined8 *)(iVar6 + 0x3b0) = 0;
  fVar5 = *(float *)(iVar6 + 0x360);
  if (fVar5 != 0.0) {
    *(undefined8 *)((int)fVar5 + 0x3b0) = 0;
    return fVar5;
  }
  iVar7 = func_0x00e899f0();
  iStack_28 = 0x10cb37;
  iStack_30 = 0;
  piVar20 = &iStack_34;
  pppppppuVar18 = &pppppppuStack_2c;
  iVar14 = 0x141cfa0;
  iStack_34 = iVar6;
  pppppppuStack_2c = &ppppppuStack_18;
  if (cRam0141cfa0 == '\0') {
    uVar8 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar8;
    cRam0141cfa0 = '\x01';
  }
  if (*(int *)(iVar7 + 0x2ac) == 0) {
LAB_0010cba2:
    iVar15 = 0x10cba7;
    iVar6 = func_0x00e899f0();
  }
  else {
    iVar6 = Timer::Ready(*(int *)(iVar7 + 0x2ac),0);
    if (iVar6 == 1) {
      EnemyBoss::PlaySound(iVar7,*(undefined4 *)PTR_DAT_0127da1c,0);
      if (*(int *)(iVar7 + 0x2ac) == 0) goto LAB_0010cba2;
      Timer::Do(*(int *)(iVar7 + 0x2ac),0);
    }
    iVar6 = iVar7;
    iVar7 = iStack_34;
    iVar14 = iStack_30;
    pppppppuVar18 = pppppppuStack_2c;
    piVar20 = &uStack_24;
    iVar15 = iStack_28;
  }
  piVar20[-1] = iVar15;
  piVar20[-2] = (int)pppppppuVar18;
  piVar20[-3] = unaff_r6;
  piVar20[-4] = iVar14;
  piVar20[-5] = iVar7;
  if (*(int *)(iVar6 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position(piVar20 + -8,*(int *)(iVar6 + 0xc),0);
    iVar7 = *(int *)(iVar6 + 0xc);
    if (8.5 <= (float)piVar20[-7]) {
      if (iVar7 != 0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_position(piVar20 + -0x17,iVar7,0);
        if (*(int *)(iVar6 + 0xc) != 0) {
          iVar14 = piVar20[-0x17];
          UnityEngine.Transform::get_position(piVar20 + -0x1a,*(int *)(iVar6 + 0xc),0);
          piVar20[-0x1c] = 0;
          piVar20[-0x1d] = 0;
          piVar20[-0x1b] = 0;
          piVar20[-0x20] = 0;
          UnityEngine.Vector3::_ctor(piVar20 + -0x1d,iVar14,0x41080000,piVar20[-0x18]);
          piVar20[-0x20] = 0;
          fVar5 = (float)UnityEngine.Transform::set_position
                                   (iVar7,piVar20[-0x1d],piVar20[-0x1c],piVar20[-0x1b]);
          return fVar5;
        }
      }
    }
    else {
      UnityEngine.Vector3::get_up(piVar20 + -0xb,0,0);
      piVar20[-0x20] = piVar20[-9];
      piVar20[-0x1f] = 0x40000000;
      piVar20[-0x1e] = 0;
      UnityEngine.Vector3::op_Multiply(piVar20 + -0xe,0,piVar20[-0xb],piVar20[-10]);
      piVar20[-0x20] = piVar20[-0xc];
      piVar20[-0x1f] = 0x41080000;
      piVar20[-0x1e] = 0;
      UnityEngine.Vector3::op_Multiply(piVar20 + -0x11,0,piVar20[-0xe],piVar20[-0xd]);
      iVar14 = UnityEngine.Time::get_deltaTime(0,0);
      piVar20[-0x20] = piVar20[-0xf];
      piVar20[-0x1f] = iVar14;
      piVar20[-0x1e] = 0;
      UnityEngine.Vector3::op_Multiply(piVar20 + -0x14,0,piVar20[-0x11],piVar20[-0x10]);
      if (iVar7 != 0) {
        piVar20[-0x20] = 0;
        fVar5 = (float)UnityEngine.Transform::Translate
                                 (iVar7,piVar20[-0x14],piVar20[-0x13],piVar20[-0x12]);
        return fVar5;
      }
    }
  }
  iVar14 = func_0x00e899f0();
  piVar20[-0x21] = 0x10cc83;
  piVar20[-0x22] = (int)(piVar20 + -2);
  piVar20[-0x23] = unaff_r6;
  piVar20[-0x24] = iVar6;
  piVar20[-0x25] = iVar7;
  iVar6 = 0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar8;
    cRam0141cfa4 = '\x01';
  }
  if (*(int *)(iVar14 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position(piVar20 + -0x2a,*(int *)(iVar14 + 0xc),0);
    if (*(int *)(iVar14 + 0xc) != 0) {
      iVar6 = piVar20[-0x2a];
      UnityEngine.Transform::get_position(piVar20 + -0x2d,*(int *)(iVar14 + 0xc),0);
      piVar20[-0x2f] = 0;
      piVar20[-0x30] = 0;
      piVar20[-0x2e] = 0;
      piVar20[-0x34] = 0;
      UnityEngine.Vector3::_ctor(piVar20 + -0x30,iVar6,0,piVar20[-0x2c]);
      iVar7 = *(int *)(iVar14 + 0x37c);
      iVar6 = 0;
      if (iVar7 != 0) {
        uVar17 = *(uint *)(iVar14 + 0x35c);
        if (*(uint *)(iVar7 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = iVar7 + uVar17 * 0xc;
        unaff_r6 = *(int *)(iVar7 + 0x10);
        iVar15 = *(int *)(iVar7 + 0x14);
        iVar6 = *(int *)(iVar7 + 0x18);
        piVar20[-0x34] = unaff_r6;
        piVar20[-0x33] = iVar15;
        piVar20[-0x32] = iVar6;
        piVar20[-0x31] = 0;
        fVar5 = (float)UnityEngine.Vector3::Distance(0,piVar20[-0x30],piVar20[-0x2f],piVar20[-0x2e])
        ;
        puVar3 = PTR_DAT_0127d6c8;
        iVar6 = *(int *)PTR_DAT_0127d6c8;
        if (fVar5 < *(float *)(iVar14 + 0x38c)) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
          func_0x00e97d5c(piVar20 + -0x27,0xd,iVar14);
          (**(code **)piVar20[-0x26])(piVar20[-0x27],uVar8);
          uVar8 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar14 + 0x380) = uVar8;
          bVar4 = 0x48;
LAB_0010cdea:
          return (float)(uint)bVar4;
        }
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x18);
        func_0x00e97d5c(piVar20 + -0x27,0xd,iVar14);
        (**(code **)piVar20[-0x26])(piVar20[-0x27],uVar8);
        iVar7 = *(int *)(iVar14 + 0x37c);
        iVar6 = 0;
        if (iVar7 != 0) {
          uVar17 = *(uint *)(iVar14 + 0x35c);
          if (*(uint *)(iVar7 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = iVar7 + uVar17 * 0xc;
          uVar8 = *(undefined4 *)(iVar7 + 0x10);
          uVar12 = *(undefined4 *)(iVar7 + 0x14);
          uVar13 = *(undefined4 *)(iVar7 + 0x18);
          piVar20[-0x34] = 0;
          Mantis::set_DiveTargetPos(iVar14,uVar8,uVar12,uVar13);
          bVar4 = 0x4b;
          goto LAB_0010cdea;
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  piVar20[-0x35] = 0x10cdf5;
  piVar20[-0x36] = (int)(piVar20 + -0x22);
  piVar20[-0x37] = unaff_r6;
  piVar20[-0x38] = iVar6;
  piVar20[-0x39] = iVar14;
  piVar20[-0x3a] = unaff_r11;
  piVar20[-0x3b] = unaff_r10;
  piVar20[-0x3c] = unaff_r8;
  piVar16 = (int *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar8;
    uVar8 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar8;
    cRam0141cfa8 = '\x01';
  }
  if (*(int *)(uVar17 + 8) != 0) {
    piVar9 = (int *)UnityEngine.GameObject::get_collider(*(int *)(uVar17 + 8),0);
    piVar16 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127ca48)) {
      piVar16 = piVar9;
    }
    iVar6 = UnityEngine.Object::op_Inequality(0,piVar16,0,0);
    if (iVar6 != 1) {
LAB_0010ceda:
      fVar5 = (float)EnemyBoss::PlaySoundSingle(uVar17,*(undefined4 *)PTR_DAT_0127da20,0);
      return fVar5;
    }
    if (*(int *)(uVar17 + 0xc) != 0) {
      unaff_r10 = 0;
      UnityEngine.Transform::get_forward(piVar20 + -0x3f,*(int *)(uVar17 + 0xc),0);
      iVar6 = *(int *)(uVar17 + 0x2d0);
      piVar20[-0x46] = 0;
      piVar20[-0x47] = iVar6;
      piVar20[-0x48] = piVar20[-0x3d];
      UnityEngine.Vector3::op_Multiply(iVar6,piVar20 + -0x42,0,piVar20[-0x3f],piVar20[-0x3e]);
      unaff_r11 = piVar20[-0x42];
      unaff_r8 = piVar20[-0x41];
      unaff_r6 = piVar20[-0x40];
      iVar6 = UnityEngine.Time::get_deltaTime(0,0);
      piVar20[-0x48] = unaff_r6;
      piVar20[-0x47] = iVar6;
      piVar20[-0x46] = 0;
      UnityEngine.Vector3::op_Multiply(piVar20 + -0x45,0,unaff_r11,unaff_r8);
      if (piVar16 != (int *)0x0) {
        piVar20[-0x48] = 0;
        UnityEngine.CharacterController::Move(piVar16,piVar20[-0x45],piVar20[-0x44],piVar20[-0x43]);
        goto LAB_0010ceda;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  piVar20[-0x49] = 0x10cefd;
  piVar20[-0x4a] = (int)(piVar20 + -0x36);
  piVar20[-0x4b] = unaff_r6;
  piVar20[-0x4c] = (int)piVar16;
  piVar20[-0x4d] = uVar17;
  piVar20[-0x4e] = unaff_r10;
  piVar20[-0x4f] = unaff_r8;
  piVar20[-0x51] = 0;
  piVar20[-0x52] = 0;
  piVar20[-0x50] = 0;
  iVar7 = *(int *)(iVar6 + 0x37c);
  if (iVar7 != 0) {
    uVar17 = *(uint *)(iVar6 + 0x35c);
    if (*(uint *)(iVar7 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      UnityEngine.Transform::get_position(piVar20 + -0x55,*(int *)(iVar6 + 0xc),0);
      iVar7 = iVar7 + uVar17 * 0xc;
      uVar8 = *(undefined4 *)(iVar7 + 0x10);
      uVar12 = *(undefined4 *)(iVar7 + 0x14);
      piVar20[-0x5d] = *(undefined4 *)(iVar7 + 0x18);
      piVar20[-0x5c] = piVar20[-0x55];
      piVar20[-0x5b] = piVar20[-0x54];
      piVar20[-0x5a] = piVar20[-0x53];
      piVar20[-0x59] = 0;
      UnityEngine.Vector3::op_Subtraction(piVar20 + -0x58,0,uVar8,uVar12);
      piVar20[-0x50] = piVar20[-0x56];
      *(undefined8 *)(piVar20 + -0x52) = *(undefined8 *)(piVar20 + -0x58);
      piVar20[-0x51] = 0;
      fVar5 = (float)UnityEngine.Vector3::get_sqrMagnitude(piVar20 + -0x52,0);
      if (fVar5 < 9.0) {
        *(undefined4 *)(iVar6 + 0x358) = *(undefined4 *)(iVar6 + 0x35c);
      }
      return (float)(uint)(fVar5 < 9.0);
    }
  }
  iVar14 = func_0x00e899f0();
  piVar20[-0x5e] = 0x10cf9f;
  piVar20[-0x5f] = (int)(piVar20 + -0x4a);
  piVar20[-0x60] = iVar7;
  piVar20[-0x61] = (int)piVar16;
  piVar20[-0x62] = uVar17;
  piVar20[-99] = unaff_r11;
  piVar20[-100] = unaff_r10;
  piVar20[-0x65] = iVar6;
  *(undefined8 *)(piVar20 + -0x67) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar8 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar8;
    uVar8 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar8;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)(iVar14 + 0x3b9) != '\0') {
    iVar6 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x38);
    func_0x00e97d5c(piVar20 + -0x69,0xd,iVar14);
    (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
    func_0x00e97d5c(piVar20 + -0x69,0x36,iVar14);
    fVar5 = (float)(**(code **)piVar20[-0x68])(piVar20[-0x69]);
    return fVar5;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_0010da26;
  iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
  if (iVar6 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0010da26;
    fVar5 = (float)GameMode::IsSingle(iVar6,0);
    if (fVar5 != 1.4013e-45) {
      return fVar5;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if ((float)(uint)*(byte *)(iVar14 + 0x3b8) == 0.0) {
    if (*(char *)(iVar14 + 0x3ac) == '\0') {
      func_0x00e97d5c(piVar20 + -0x69,0x38,iVar14);
      fVar5 = (float)(**(code **)piVar20[-0x68])(piVar20[-0x69]);
      if (fVar5 <= *(float *)(iVar14 + 0x390)) goto LAB_0010d38c;
      *(float *)(iVar14 + 0x3b0) = *(float *)(iVar14 + 0x3a0);
      puVar3 = PTR_DAT_0127cac4;
      iVar6 = *(int *)(iVar14 + 0x360);
      if (iVar6 == 0) {
        return *(float *)(iVar14 + 0x3a0);
      }
      *(undefined4 *)(iVar6 + 0x3b0) = *(undefined4 *)(iVar6 + 0x3a0);
      iVar7 = *(int *)puVar3;
      iVar6 = *(int *)(iVar6 + 0x94);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      puVar11 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 4)) {
        if (*(int *)(iVar14 + 0x360) != 0) {
          fVar5 = *(float *)(*(int *)(iVar14 + 0x360) + 0x94);
          iVar6 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar11;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar10 = *(float *)(*(int *)(iVar6 + 0x50) + 4);
          if (fVar5 != fVar10) {
            return fVar10;
          }
          iVar6 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(piVar20 + -0x69,0xd,iVar14);
          (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
          *(undefined1 *)(iVar14 + 0x3b8) = 0;
          if (*(int *)(iVar14 + 0x360) != 0) {
            iVar6 = GoToTargetPoint();
            fVar5 = *(float *)(iVar14 + 0x360);
            if (fVar5 != 0.0) {
              *(undefined1 *)((int)fVar5 + 0x3b8) = 0;
              if (iVar6 == 0) {
                return fVar5;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(piVar20 + -0x69,0xd,iVar14);
      (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
      *(undefined1 *)(iVar14 + 0x3b8) = 0;
      if (*(int *)(iVar14 + 0x360) == 0) goto LAB_0010da26;
      uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(piVar20 + -0x69,0xd);
      (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
      if (*(int *)(iVar14 + 0x360) == 0) goto LAB_0010da26;
      iVar6 = 0x47;
      *(undefined1 *)(*(int *)(iVar14 + 0x360) + 0x3b8) = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_0010da26;
      fVar5 = (float)GameMode::IsMultiPlayer(iVar7,0);
      if (fVar5 != 1.4013e-45) {
        return fVar5;
      }
      iVar7 = *(int *)(iVar14 + 0xc);
      piVar20[-0x79] = iVar6;
      if (iVar7 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar14 + 0x1e8);
      UnityEngine.Transform::get_position(piVar20 + -0x72,iVar7,0);
      puVar11 = PTR_DAT_0127cac0;
      bVar4 = *(byte *)(iVar14 + 0x35c);
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      piVar20[-0x7d] = piVar20[-0x71];
      piVar20[-0x7c] = piVar20[-0x70];
      piVar20[-0x7b] = (uint)bVar4;
      piVar20[-0x7a] = 0;
      EnemyStateRequest::_ctor(uVar8,(int)sVar2,0x47,piVar20[-0x72]);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar6,uVar8,0);
      iVar7 = *(int *)(iVar14 + 0x360);
      iVar6 = extraout_r1_00;
      if (iVar7 != 0) {
        iVar6 = *(int *)(iVar7 + 0xc);
      }
      if (iVar7 == 0 || iVar6 == 0) goto LAB_0010da26;
      uVar1 = *(ushort *)(iVar7 + 0x1e8);
      UnityEngine.Transform::get_position(piVar20 + -0x75,iVar6,0);
      if (*(int *)(iVar14 + 0x360) == 0) goto LAB_0010da26;
      bVar4 = *(byte *)(*(int *)(iVar14 + 0x360) + 0x35c);
      iVar14 = func_0x00e919f4(*(undefined4 *)puVar11);
      piVar20[-0x7d] = piVar20[-0x74];
      piVar20[-0x7c] = piVar20[-0x73];
      piVar20[-0x7b] = (uint)bVar4;
      piVar20[-0x7a] = 0;
      EnemyStateRequest::_ctor(iVar14,(int)(short)uVar1,piVar20[-0x79],piVar20[-0x75]);
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 == 0) goto LAB_0010da26;
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 != 0) goto LAB_0010d79e;
      iVar6 = func_0x00e899f0();
      uVar17 = extraout_r2;
      piVar16 = (int *)(uint)uVar1;
LAB_0010d9f6:
      if ((uVar17 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar6 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar6 = *piVar16;
        }
      }
    }
    else {
LAB_0010d38c:
      if (*(int *)(iVar14 + 0x68) == 0) goto LAB_0010da26;
      Player::GetUserID(*(int *)(iVar14 + 0x68),0);
      fVar5 = (float)Mantis::GetLandingTimeDuration(iVar14,0);
      fVar10 = (float)Mantis::get_MaxGroundTime(iVar14,0);
      if (fVar10 <= fVar5) goto LAB_0010d684;
      fVar5 = (float)Mantis::GetGroundIdleDuration(iVar14,0);
      fVar10 = (float)Mantis::get_MaxGroundIdleTime(iVar14,0);
      if (fVar5 <= fVar10) {
        return fVar10;
      }
      func_0x00e97d5c(piVar20 + -0x69,0x1b,iVar14);
      fVar5 = (float)(**(code **)piVar20[-0x68])(piVar20[-0x69]);
      if (*(float *)(iVar14 + 0x98) <= fVar5) goto LAB_0010d66a;
      puVar11 = (undefined *)Enemy::GetNearestPlayer(iVar14);
      Enemy::ChangeTargetPlayer(iVar14,puVar11);
      func_0x00e97d5c(piVar20 + -0x69,0x1c,iVar14);
      fVar5 = (float)(**(code **)piVar20[-0x68])(piVar20[-0x69]);
      if (*(float *)(iVar14 + 0x280) <= fVar5) {
        iVar7 = UnityEngine.Random::Range(0,0,100,0);
        iVar15 = Mantis::get_Probability4(iVar14,0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        uVar17 = *(ushort *)(iVar6 + 0xac) & 0x100;
        piVar16 = (int *)PTR_DAT_0127d7ec;
        if (iVar7 < iVar15) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x30);
          func_0x00e97d5c(piVar20 + -0x69,0xd,iVar14);
          (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
          uVar19 = 0xb;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      piVar16 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar6 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x2c);
    func_0x00e97d5c(piVar20 + -0x69,0xd,iVar14);
    (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
    uVar19 = 0xc;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer(iVar14,puVar11);
    func_0x00e97d5c(piVar20 + -0x69,0x18,iVar14);
    (**(code **)piVar20[-0x68])(piVar20[-0x69]);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
      fVar5 = (float)GameMode::IsMultiPlayer(iVar6,0);
      if (fVar5 != 1.4013e-45) {
        return fVar5;
      }
      if (*(int *)(iVar14 + 0xc) != 0) {
        sVar2 = *(short *)(iVar14 + 0x1e8);
        UnityEngine.Transform::get_position(piVar20 + -0x78,*(int *)(iVar14 + 0xc),0);
        iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        piVar20[-0x7d] = piVar20[-0x77];
        piVar20[-0x7c] = piVar20[-0x76];
        piVar20[-0x7b] = (int)puVar11;
        piVar20[-0x7a] = 0;
        EnemyStateRequest::_ctor(iVar14,(int)sVar2,uVar19,piVar20[-0x78]);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
LAB_0010d79e:
          fVar5 = (float)NetworkManager::SendRequest(iVar6,iVar14,0);
          return fVar5;
        }
      }
    }
  }
  else {
    if (*(int *)(iVar14 + 0x360) == 0) {
      return (float)(uint)*(byte *)(iVar14 + 0x3b8);
    }
    iVar7 = *(int *)(*(int *)(iVar14 + 0x360) + 0x94);
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    puVar11 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (iVar7 == *(int *)(*(int *)(iVar6 + 0x50) + 4)) {
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(piVar20 + -0x69,0xd,iVar14);
      (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
      *(undefined1 *)(iVar14 + 0x3b8) = 0;
      if (*(int *)(iVar14 + 0x360) != 0) {
        uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(piVar20 + -0x69,0xd);
        (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
        if (*(int *)(iVar14 + 0x360) != 0) {
          iVar6 = 0x47;
          *(undefined1 *)(*(int *)(iVar14 + 0x360) + 0x3b8) = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (*(int *)(iVar14 + 0x360) != 0) {
      iVar7 = *(int *)(*(int *)(iVar14 + 0x360) + 0x94);
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar11;
      }
      puVar11 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (iVar7 != *(int *)(*(int *)(iVar6 + 0x50) + 4)) {
        if (*(int *)(iVar14 + 0x360) != 0) {
          fVar5 = *(float *)(*(int *)(iVar14 + 0x360) + 0x94);
          iVar6 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar10 = *(float *)(*(int *)(iVar6 + 0x50) + 0x14);
          if (fVar5 != fVar10) {
            return fVar10;
          }
          iVar6 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(piVar20 + -0x69,0xd,iVar14);
          (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
          *(undefined1 *)(iVar14 + 0x3b8) = 0;
          if (*(int *)(iVar14 + 0x360) != 0) {
            uVar8 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(piVar20 + -0x69,0xd);
            (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
            if (*(int *)(iVar14 + 0x360) != 0) {
              *(undefined1 *)(*(int *)(iVar14 + 0x360) + 0x3b8) = 0;
              func_0x00e97d5c(piVar20 + -0x69,0x3c);
              (**(code **)piVar20[-0x68])(piVar20[-0x69]);
              iVar6 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar11;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(piVar20 + -0x69,0xd,iVar14);
      (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
      *(undefined1 *)(iVar14 + 0x3b8) = 0;
      if (*(int *)(iVar14 + 0x360) == 0) goto LAB_0010da26;
      iVar6 = GoToTargetPoint();
      fVar5 = *(float *)(iVar14 + 0x360);
      if (fVar5 == 0.0) goto LAB_0010da2a;
      *(undefined1 *)((int)fVar5 + 0x3b8) = 0;
      if (iVar6 == 0) {
        return fVar5;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_0010da26;
      fVar5 = (float)GameMode::IsMultiPlayer(iVar7,0);
      if (fVar5 != 1.4013e-45) {
        return fVar5;
      }
      iVar7 = *(int *)(iVar14 + 0xc);
      piVar20[-0x79] = iVar6;
      if (iVar7 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar14 + 0x1e8);
      UnityEngine.Transform::get_position(piVar20 + -0x6c,iVar7,0);
      puVar11 = PTR_DAT_0127cac0;
      bVar4 = *(byte *)(iVar14 + 0x35c);
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      piVar20[-0x7d] = piVar20[-0x6b];
      piVar20[-0x7c] = piVar20[-0x6a];
      piVar20[-0x7b] = (uint)bVar4;
      piVar20[-0x7a] = 0;
      EnemyStateRequest::_ctor(uVar8,(int)sVar2,0x47,piVar20[-0x6c]);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar6,uVar8,0);
      iVar7 = *(int *)(iVar14 + 0x360);
      iVar6 = extraout_r1;
      if (iVar7 != 0) {
        iVar6 = *(int *)(iVar7 + 0xc);
      }
      if (iVar7 == 0 || iVar6 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar7 + 0x1e8);
      UnityEngine.Transform::get_position(piVar20 + -0x6f,iVar6,0);
      if (*(int *)(iVar14 + 0x360) == 0) goto LAB_0010da26;
      bVar4 = *(byte *)(*(int *)(iVar14 + 0x360) + 0x35c);
      iVar14 = func_0x00e919f4(*(undefined4 *)puVar11);
      piVar20[-0x7d] = piVar20[-0x6e];
      piVar20[-0x7c] = piVar20[-0x6d];
      piVar20[-0x7b] = (uint)bVar4;
      piVar20[-0x7a] = 0;
      EnemyStateRequest::_ctor(iVar14,(int)sVar2,piVar20[-0x79],piVar20[-0x6f]);
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 == 0) goto LAB_0010da26;
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 != 0) goto LAB_0010d79e;
      fVar5 = (float)func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if ((fVar5 < *(float *)(iVar14 + 0x2b8)) || (*(char *)(iVar14 + 0x3ac) == '\0')) {
        iVar6 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
        func_0x00e97d5c(piVar20 + -0x69,0xd,iVar14);
        (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
        EnemyBoss::SetCatchingTimeNow(iVar14,0);
        puVar11 = (undefined *)Enemy::GetNearestPlayer(iVar14);
        uVar19 = 10;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar19 = 0xd;
        uVar8 = **(undefined4 **)(iVar6 + 0x50);
        func_0x00e97d5c(piVar20 + -0x69,0xd,iVar14);
        (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar8);
        puVar11 = (undefined *)Enemy::GetFarthestPlayer(iVar14);
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar6 = func_0x00e899f0();
  return *(float *)(iVar6 + 0xc);
}



// void CoopMantis__ChangeStateAfterHit (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108b00

float CoopMantis::ChangeStateAfterHit(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined *puVar3;
  byte bVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  undefined *puVar11;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar12;
  uint extraout_r2;
  undefined4 uVar13;
  int unaff_r5;
  int iVar14;
  int iVar15;
  int *piVar16;
  int unaff_r6;
  uint uVar17;
  undefined4 ******ppppppuVar18;
  undefined1 uVar19;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar20;
  undefined8 unaff_d8;
  int iStack_24;
  undefined4 ******ppppppuStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 *****pppppuStack_10;
  
  func_0x00e97d5c(&uStack_14,0x37,param_1);
  (*(code *)*pppppuStack_10)(uStack_14);
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  fVar5 = *(float *)(param_1 + 0x360);
  if (fVar5 != 0.0) {
    *(undefined8 *)((int)fVar5 + 0x3b0) = 0;
    return fVar5;
  }
  iVar6 = func_0x00e899f0();
  iStack_18 = 0x10cb37;
  piVar20 = &iStack_24;
  ppppppuVar18 = &ppppppuStack_1c;
  iVar14 = 0x141cfa0;
  iStack_24 = param_1;
  ppppppuStack_1c = (undefined4 ******)((int)register0x00000054 + -8);
  if (cRam0141cfa0 == '\0') {
    uVar7 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar7;
    cRam0141cfa0 = '\x01';
  }
  if (*(int *)(iVar6 + 0x2ac) == 0) {
LAB_0010cba2:
    iVar15 = 0x10cba7;
    iVar8 = func_0x00e899f0();
  }
  else {
    iVar8 = Timer::Ready(*(int *)(iVar6 + 0x2ac),0);
    if (iVar8 == 1) {
      EnemyBoss::PlaySound(iVar6,*(undefined4 *)PTR_DAT_0127da1c,0);
      if (*(int *)(iVar6 + 0x2ac) == 0) goto LAB_0010cba2;
      Timer::Do(*(int *)(iVar6 + 0x2ac),0);
    }
    iVar8 = iVar6;
    iVar6 = iStack_24;
    iVar14 = unaff_r5;
    ppppppuVar18 = ppppppuStack_1c;
    piVar20 = &uStack_14;
    iVar15 = iStack_18;
  }
  piVar20[-1] = iVar15;
  piVar20[-2] = (int)ppppppuVar18;
  piVar20[-3] = unaff_r6;
  piVar20[-4] = iVar14;
  piVar20[-5] = iVar6;
  if (*(int *)(iVar8 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position(piVar20 + -8,*(int *)(iVar8 + 0xc),0);
    iVar6 = *(int *)(iVar8 + 0xc);
    if (8.5 <= (float)piVar20[-7]) {
      if (iVar6 != 0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_position(piVar20 + -0x17,iVar6,0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar14 = piVar20[-0x17];
          UnityEngine.Transform::get_position(piVar20 + -0x1a,*(int *)(iVar8 + 0xc),0);
          piVar20[-0x1c] = 0;
          piVar20[-0x1d] = 0;
          piVar20[-0x1b] = 0;
          piVar20[-0x20] = 0;
          UnityEngine.Vector3::_ctor(piVar20 + -0x1d,iVar14,0x41080000,piVar20[-0x18]);
          piVar20[-0x20] = 0;
          fVar5 = (float)UnityEngine.Transform::set_position
                                   (iVar6,piVar20[-0x1d],piVar20[-0x1c],piVar20[-0x1b]);
          return fVar5;
        }
      }
    }
    else {
      UnityEngine.Vector3::get_up(piVar20 + -0xb,0,0);
      piVar20[-0x20] = piVar20[-9];
      piVar20[-0x1f] = 0x40000000;
      piVar20[-0x1e] = 0;
      UnityEngine.Vector3::op_Multiply(piVar20 + -0xe,0,piVar20[-0xb],piVar20[-10]);
      piVar20[-0x20] = piVar20[-0xc];
      piVar20[-0x1f] = 0x41080000;
      piVar20[-0x1e] = 0;
      UnityEngine.Vector3::op_Multiply(piVar20 + -0x11,0,piVar20[-0xe],piVar20[-0xd]);
      iVar14 = UnityEngine.Time::get_deltaTime(0,0);
      piVar20[-0x20] = piVar20[-0xf];
      piVar20[-0x1f] = iVar14;
      piVar20[-0x1e] = 0;
      UnityEngine.Vector3::op_Multiply(piVar20 + -0x14,0,piVar20[-0x11],piVar20[-0x10]);
      if (iVar6 != 0) {
        piVar20[-0x20] = 0;
        fVar5 = (float)UnityEngine.Transform::Translate
                                 (iVar6,piVar20[-0x14],piVar20[-0x13],piVar20[-0x12]);
        return fVar5;
      }
    }
  }
  iVar14 = func_0x00e899f0();
  piVar20[-0x21] = 0x10cc83;
  piVar20[-0x22] = (int)(piVar20 + -2);
  piVar20[-0x23] = unaff_r6;
  piVar20[-0x24] = iVar8;
  piVar20[-0x25] = iVar6;
  iVar6 = 0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    cRam0141cfa4 = '\x01';
  }
  if (*(int *)(iVar14 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position(piVar20 + -0x2a,*(int *)(iVar14 + 0xc),0);
    if (*(int *)(iVar14 + 0xc) != 0) {
      iVar6 = piVar20[-0x2a];
      UnityEngine.Transform::get_position(piVar20 + -0x2d,*(int *)(iVar14 + 0xc),0);
      piVar20[-0x2f] = 0;
      piVar20[-0x30] = 0;
      piVar20[-0x2e] = 0;
      piVar20[-0x34] = 0;
      UnityEngine.Vector3::_ctor(piVar20 + -0x30,iVar6,0,piVar20[-0x2c]);
      iVar8 = *(int *)(iVar14 + 0x37c);
      iVar6 = 0;
      if (iVar8 != 0) {
        uVar17 = *(uint *)(iVar14 + 0x35c);
        if (*(uint *)(iVar8 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = iVar8 + uVar17 * 0xc;
        unaff_r6 = *(int *)(iVar8 + 0x10);
        iVar15 = *(int *)(iVar8 + 0x14);
        iVar6 = *(int *)(iVar8 + 0x18);
        piVar20[-0x34] = unaff_r6;
        piVar20[-0x33] = iVar15;
        piVar20[-0x32] = iVar6;
        piVar20[-0x31] = 0;
        fVar5 = (float)UnityEngine.Vector3::Distance(0,piVar20[-0x30],piVar20[-0x2f],piVar20[-0x2e])
        ;
        puVar3 = PTR_DAT_0127d6c8;
        iVar6 = *(int *)PTR_DAT_0127d6c8;
        if (fVar5 < *(float *)(iVar14 + 0x38c)) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
          func_0x00e97d5c(piVar20 + -0x27,0xd,iVar14);
          (**(code **)piVar20[-0x26])(piVar20[-0x27],uVar7);
          uVar7 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar14 + 0x380) = uVar7;
          bVar4 = 0x48;
LAB_0010cdea:
          return (float)(uint)bVar4;
        }
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x18);
        func_0x00e97d5c(piVar20 + -0x27,0xd,iVar14);
        (**(code **)piVar20[-0x26])(piVar20[-0x27],uVar7);
        iVar8 = *(int *)(iVar14 + 0x37c);
        iVar6 = 0;
        if (iVar8 != 0) {
          uVar17 = *(uint *)(iVar14 + 0x35c);
          if (*(uint *)(iVar8 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar8 = iVar8 + uVar17 * 0xc;
          uVar7 = *(undefined4 *)(iVar8 + 0x10);
          uVar12 = *(undefined4 *)(iVar8 + 0x14);
          uVar13 = *(undefined4 *)(iVar8 + 0x18);
          piVar20[-0x34] = 0;
          Mantis::set_DiveTargetPos(iVar14,uVar7,uVar12,uVar13);
          bVar4 = 0x4b;
          goto LAB_0010cdea;
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  piVar20[-0x35] = 0x10cdf5;
  piVar20[-0x36] = (int)(piVar20 + -0x22);
  piVar20[-0x37] = unaff_r6;
  piVar20[-0x38] = iVar6;
  piVar20[-0x39] = iVar14;
  piVar20[-0x3a] = unaff_r11;
  piVar20[-0x3b] = unaff_r10;
  piVar20[-0x3c] = unaff_r8;
  piVar16 = (int *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar7;
    uVar7 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar7;
    cRam0141cfa8 = '\x01';
  }
  if (*(int *)(uVar17 + 8) != 0) {
    piVar9 = (int *)UnityEngine.GameObject::get_collider(*(int *)(uVar17 + 8),0);
    piVar16 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127ca48)) {
      piVar16 = piVar9;
    }
    iVar6 = UnityEngine.Object::op_Inequality(0,piVar16,0,0);
    if (iVar6 != 1) {
LAB_0010ceda:
      fVar5 = (float)EnemyBoss::PlaySoundSingle(uVar17,*(undefined4 *)PTR_DAT_0127da20,0);
      return fVar5;
    }
    if (*(int *)(uVar17 + 0xc) != 0) {
      unaff_r10 = 0;
      UnityEngine.Transform::get_forward(piVar20 + -0x3f,*(int *)(uVar17 + 0xc),0);
      iVar6 = *(int *)(uVar17 + 0x2d0);
      piVar20[-0x46] = 0;
      piVar20[-0x47] = iVar6;
      piVar20[-0x48] = piVar20[-0x3d];
      UnityEngine.Vector3::op_Multiply(iVar6,piVar20 + -0x42,0,piVar20[-0x3f],piVar20[-0x3e]);
      unaff_r11 = piVar20[-0x42];
      unaff_r8 = piVar20[-0x41];
      unaff_r6 = piVar20[-0x40];
      iVar6 = UnityEngine.Time::get_deltaTime(0,0);
      piVar20[-0x48] = unaff_r6;
      piVar20[-0x47] = iVar6;
      piVar20[-0x46] = 0;
      UnityEngine.Vector3::op_Multiply(piVar20 + -0x45,0,unaff_r11,unaff_r8);
      if (piVar16 != (int *)0x0) {
        piVar20[-0x48] = 0;
        UnityEngine.CharacterController::Move(piVar16,piVar20[-0x45],piVar20[-0x44],piVar20[-0x43]);
        goto LAB_0010ceda;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  piVar20[-0x49] = 0x10cefd;
  piVar20[-0x4a] = (int)(piVar20 + -0x36);
  piVar20[-0x4b] = unaff_r6;
  piVar20[-0x4c] = (int)piVar16;
  piVar20[-0x4d] = uVar17;
  piVar20[-0x4e] = unaff_r10;
  piVar20[-0x4f] = unaff_r8;
  piVar20[-0x51] = 0;
  piVar20[-0x52] = 0;
  piVar20[-0x50] = 0;
  iVar14 = *(int *)(iVar6 + 0x37c);
  if (iVar14 != 0) {
    uVar17 = *(uint *)(iVar6 + 0x35c);
    if (*(uint *)(iVar14 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      UnityEngine.Transform::get_position(piVar20 + -0x55,*(int *)(iVar6 + 0xc),0);
      iVar14 = iVar14 + uVar17 * 0xc;
      uVar7 = *(undefined4 *)(iVar14 + 0x10);
      uVar12 = *(undefined4 *)(iVar14 + 0x14);
      piVar20[-0x5d] = *(undefined4 *)(iVar14 + 0x18);
      piVar20[-0x5c] = piVar20[-0x55];
      piVar20[-0x5b] = piVar20[-0x54];
      piVar20[-0x5a] = piVar20[-0x53];
      piVar20[-0x59] = 0;
      UnityEngine.Vector3::op_Subtraction(piVar20 + -0x58,0,uVar7,uVar12);
      piVar20[-0x50] = piVar20[-0x56];
      *(undefined8 *)(piVar20 + -0x52) = *(undefined8 *)(piVar20 + -0x58);
      piVar20[-0x51] = 0;
      fVar5 = (float)UnityEngine.Vector3::get_sqrMagnitude(piVar20 + -0x52,0);
      if (fVar5 < 9.0) {
        *(undefined4 *)(iVar6 + 0x358) = *(undefined4 *)(iVar6 + 0x35c);
      }
      return (float)(uint)(fVar5 < 9.0);
    }
  }
  iVar8 = func_0x00e899f0();
  piVar20[-0x5e] = 0x10cf9f;
  piVar20[-0x5f] = (int)(piVar20 + -0x4a);
  piVar20[-0x60] = iVar14;
  piVar20[-0x61] = (int)piVar16;
  piVar20[-0x62] = uVar17;
  piVar20[-99] = unaff_r11;
  piVar20[-100] = unaff_r10;
  piVar20[-0x65] = iVar6;
  *(undefined8 *)(piVar20 + -0x67) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar7 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)(iVar8 + 0x3b9) != '\0') {
    iVar6 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x38);
    func_0x00e97d5c(piVar20 + -0x69,0xd,iVar8);
    (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
    func_0x00e97d5c(piVar20 + -0x69,0x36,iVar8);
    fVar5 = (float)(**(code **)piVar20[-0x68])(piVar20[-0x69]);
    return fVar5;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_0010da26;
  iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
  if (iVar6 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0010da26;
    fVar5 = (float)GameMode::IsSingle(iVar6,0);
    if (fVar5 != 1.4013e-45) {
      return fVar5;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if ((float)(uint)*(byte *)(iVar8 + 0x3b8) == 0.0) {
    if (*(char *)(iVar8 + 0x3ac) == '\0') {
      func_0x00e97d5c(piVar20 + -0x69,0x38,iVar8);
      fVar5 = (float)(**(code **)piVar20[-0x68])(piVar20[-0x69]);
      if (fVar5 <= *(float *)(iVar8 + 0x390)) goto LAB_0010d38c;
      *(float *)(iVar8 + 0x3b0) = *(float *)(iVar8 + 0x3a0);
      puVar3 = PTR_DAT_0127cac4;
      iVar6 = *(int *)(iVar8 + 0x360);
      if (iVar6 == 0) {
        return *(float *)(iVar8 + 0x3a0);
      }
      *(undefined4 *)(iVar6 + 0x3b0) = *(undefined4 *)(iVar6 + 0x3a0);
      iVar14 = *(int *)puVar3;
      iVar6 = *(int *)(iVar6 + 0x94);
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar3;
      }
      puVar11 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (iVar6 != *(int *)(*(int *)(iVar14 + 0x50) + 4)) {
        if (*(int *)(iVar8 + 0x360) != 0) {
          fVar5 = *(float *)(*(int *)(iVar8 + 0x360) + 0x94);
          iVar6 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar11;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar10 = *(float *)(*(int *)(iVar6 + 0x50) + 4);
          if (fVar5 != fVar10) {
            return fVar10;
          }
          iVar6 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(piVar20 + -0x69,0xd,iVar8);
          (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
          *(undefined1 *)(iVar8 + 0x3b8) = 0;
          if (*(int *)(iVar8 + 0x360) != 0) {
            iVar6 = GoToTargetPoint();
            fVar5 = *(float *)(iVar8 + 0x360);
            if (fVar5 != 0.0) {
              *(undefined1 *)((int)fVar5 + 0x3b8) = 0;
              if (iVar6 == 0) {
                return fVar5;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(piVar20 + -0x69,0xd,iVar8);
      (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
      *(undefined1 *)(iVar8 + 0x3b8) = 0;
      if (*(int *)(iVar8 + 0x360) == 0) goto LAB_0010da26;
      uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(piVar20 + -0x69,0xd);
      (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
      if (*(int *)(iVar8 + 0x360) == 0) goto LAB_0010da26;
      iVar6 = 0x47;
      *(undefined1 *)(*(int *)(iVar8 + 0x360) + 0x3b8) = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar14 = GameApp::GetInstance(0,0);
      if ((iVar14 == 0) || (iVar14 = GameApp::GetGameMode(iVar14,0), iVar14 == 0))
      goto LAB_0010da26;
      fVar5 = (float)GameMode::IsMultiPlayer(iVar14,0);
      if (fVar5 != 1.4013e-45) {
        return fVar5;
      }
      iVar14 = *(int *)(iVar8 + 0xc);
      piVar20[-0x79] = iVar6;
      if (iVar14 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar8 + 0x1e8);
      UnityEngine.Transform::get_position(piVar20 + -0x72,iVar14,0);
      puVar11 = PTR_DAT_0127cac0;
      bVar4 = *(byte *)(iVar8 + 0x35c);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      piVar20[-0x7d] = piVar20[-0x71];
      piVar20[-0x7c] = piVar20[-0x70];
      piVar20[-0x7b] = (uint)bVar4;
      piVar20[-0x7a] = 0;
      EnemyStateRequest::_ctor(uVar7,(int)sVar2,0x47,piVar20[-0x72]);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar6,uVar7,0);
      iVar14 = *(int *)(iVar8 + 0x360);
      iVar6 = extraout_r1_00;
      if (iVar14 != 0) {
        iVar6 = *(int *)(iVar14 + 0xc);
      }
      if (iVar14 == 0 || iVar6 == 0) goto LAB_0010da26;
      uVar1 = *(ushort *)(iVar14 + 0x1e8);
      UnityEngine.Transform::get_position(piVar20 + -0x75,iVar6,0);
      if (*(int *)(iVar8 + 0x360) == 0) goto LAB_0010da26;
      bVar4 = *(byte *)(*(int *)(iVar8 + 0x360) + 0x35c);
      iVar8 = func_0x00e919f4(*(undefined4 *)puVar11);
      piVar20[-0x7d] = piVar20[-0x74];
      piVar20[-0x7c] = piVar20[-0x73];
      piVar20[-0x7b] = (uint)bVar4;
      piVar20[-0x7a] = 0;
      EnemyStateRequest::_ctor(iVar8,(int)(short)uVar1,piVar20[-0x79],piVar20[-0x75]);
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 == 0) goto LAB_0010da26;
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 != 0) goto LAB_0010d79e;
      iVar6 = func_0x00e899f0();
      uVar17 = extraout_r2;
      piVar16 = (int *)(uint)uVar1;
LAB_0010d9f6:
      if ((uVar17 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar6 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar6 = *piVar16;
        }
      }
    }
    else {
LAB_0010d38c:
      if (*(int *)(iVar8 + 0x68) == 0) goto LAB_0010da26;
      Player::GetUserID(*(int *)(iVar8 + 0x68),0);
      fVar5 = (float)Mantis::GetLandingTimeDuration(iVar8,0);
      fVar10 = (float)Mantis::get_MaxGroundTime(iVar8,0);
      if (fVar10 <= fVar5) goto LAB_0010d684;
      fVar5 = (float)Mantis::GetGroundIdleDuration(iVar8,0);
      fVar10 = (float)Mantis::get_MaxGroundIdleTime(iVar8,0);
      if (fVar5 <= fVar10) {
        return fVar10;
      }
      func_0x00e97d5c(piVar20 + -0x69,0x1b,iVar8);
      fVar5 = (float)(**(code **)piVar20[-0x68])(piVar20[-0x69]);
      if (*(float *)(iVar8 + 0x98) <= fVar5) goto LAB_0010d66a;
      puVar11 = (undefined *)Enemy::GetNearestPlayer(iVar8);
      Enemy::ChangeTargetPlayer(iVar8,puVar11);
      func_0x00e97d5c(piVar20 + -0x69,0x1c,iVar8);
      fVar5 = (float)(**(code **)piVar20[-0x68])(piVar20[-0x69]);
      if (*(float *)(iVar8 + 0x280) <= fVar5) {
        iVar14 = UnityEngine.Random::Range(0,0,100,0);
        iVar15 = Mantis::get_Probability4(iVar8,0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        uVar17 = *(ushort *)(iVar6 + 0xac) & 0x100;
        piVar16 = (int *)PTR_DAT_0127d7ec;
        if (iVar14 < iVar15) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x30);
          func_0x00e97d5c(piVar20 + -0x69,0xd,iVar8);
          (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
          uVar19 = 0xb;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      piVar16 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar6 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x2c);
    func_0x00e97d5c(piVar20 + -0x69,0xd,iVar8);
    (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
    uVar19 = 0xc;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer(iVar8,puVar11);
    func_0x00e97d5c(piVar20 + -0x69,0x18,iVar8);
    (**(code **)piVar20[-0x68])(piVar20[-0x69]);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
      fVar5 = (float)GameMode::IsMultiPlayer(iVar6,0);
      if (fVar5 != 1.4013e-45) {
        return fVar5;
      }
      if (*(int *)(iVar8 + 0xc) != 0) {
        sVar2 = *(short *)(iVar8 + 0x1e8);
        UnityEngine.Transform::get_position(piVar20 + -0x78,*(int *)(iVar8 + 0xc),0);
        iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        piVar20[-0x7d] = piVar20[-0x77];
        piVar20[-0x7c] = piVar20[-0x76];
        piVar20[-0x7b] = (int)puVar11;
        piVar20[-0x7a] = 0;
        EnemyStateRequest::_ctor(iVar8,(int)sVar2,uVar19,piVar20[-0x78]);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
LAB_0010d79e:
          fVar5 = (float)NetworkManager::SendRequest(iVar6,iVar8,0);
          return fVar5;
        }
      }
    }
  }
  else {
    if (*(int *)(iVar8 + 0x360) == 0) {
      return (float)(uint)*(byte *)(iVar8 + 0x3b8);
    }
    iVar14 = *(int *)(*(int *)(iVar8 + 0x360) + 0x94);
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    puVar11 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (iVar14 == *(int *)(*(int *)(iVar6 + 0x50) + 4)) {
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(piVar20 + -0x69,0xd,iVar8);
      (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
      *(undefined1 *)(iVar8 + 0x3b8) = 0;
      if (*(int *)(iVar8 + 0x360) != 0) {
        uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(piVar20 + -0x69,0xd);
        (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
        if (*(int *)(iVar8 + 0x360) != 0) {
          iVar6 = 0x47;
          *(undefined1 *)(*(int *)(iVar8 + 0x360) + 0x3b8) = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (*(int *)(iVar8 + 0x360) != 0) {
      iVar14 = *(int *)(*(int *)(iVar8 + 0x360) + 0x94);
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar11;
      }
      puVar11 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (iVar14 != *(int *)(*(int *)(iVar6 + 0x50) + 4)) {
        if (*(int *)(iVar8 + 0x360) != 0) {
          fVar5 = *(float *)(*(int *)(iVar8 + 0x360) + 0x94);
          iVar6 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar10 = *(float *)(*(int *)(iVar6 + 0x50) + 0x14);
          if (fVar5 != fVar10) {
            return fVar10;
          }
          iVar6 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(piVar20 + -0x69,0xd,iVar8);
          (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
          *(undefined1 *)(iVar8 + 0x3b8) = 0;
          if (*(int *)(iVar8 + 0x360) != 0) {
            uVar7 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(piVar20 + -0x69,0xd);
            (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
            if (*(int *)(iVar8 + 0x360) != 0) {
              *(undefined1 *)(*(int *)(iVar8 + 0x360) + 0x3b8) = 0;
              func_0x00e97d5c(piVar20 + -0x69,0x3c);
              (**(code **)piVar20[-0x68])(piVar20[-0x69]);
              iVar6 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar11;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(piVar20 + -0x69,0xd,iVar8);
      (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
      *(undefined1 *)(iVar8 + 0x3b8) = 0;
      if (*(int *)(iVar8 + 0x360) == 0) goto LAB_0010da26;
      iVar6 = GoToTargetPoint();
      fVar5 = *(float *)(iVar8 + 0x360);
      if (fVar5 == 0.0) goto LAB_0010da2a;
      *(undefined1 *)((int)fVar5 + 0x3b8) = 0;
      if (iVar6 == 0) {
        return fVar5;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar14 = GameApp::GetInstance(0,0);
      if ((iVar14 == 0) || (iVar14 = GameApp::GetGameMode(iVar14,0), iVar14 == 0))
      goto LAB_0010da26;
      fVar5 = (float)GameMode::IsMultiPlayer(iVar14,0);
      if (fVar5 != 1.4013e-45) {
        return fVar5;
      }
      iVar14 = *(int *)(iVar8 + 0xc);
      piVar20[-0x79] = iVar6;
      if (iVar14 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar8 + 0x1e8);
      UnityEngine.Transform::get_position(piVar20 + -0x6c,iVar14,0);
      puVar11 = PTR_DAT_0127cac0;
      bVar4 = *(byte *)(iVar8 + 0x35c);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      piVar20[-0x7d] = piVar20[-0x6b];
      piVar20[-0x7c] = piVar20[-0x6a];
      piVar20[-0x7b] = (uint)bVar4;
      piVar20[-0x7a] = 0;
      EnemyStateRequest::_ctor(uVar7,(int)sVar2,0x47,piVar20[-0x6c]);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar6,uVar7,0);
      iVar14 = *(int *)(iVar8 + 0x360);
      iVar6 = extraout_r1;
      if (iVar14 != 0) {
        iVar6 = *(int *)(iVar14 + 0xc);
      }
      if (iVar14 == 0 || iVar6 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar14 + 0x1e8);
      UnityEngine.Transform::get_position(piVar20 + -0x6f,iVar6,0);
      if (*(int *)(iVar8 + 0x360) == 0) goto LAB_0010da26;
      bVar4 = *(byte *)(*(int *)(iVar8 + 0x360) + 0x35c);
      iVar8 = func_0x00e919f4(*(undefined4 *)puVar11);
      piVar20[-0x7d] = piVar20[-0x6e];
      piVar20[-0x7c] = piVar20[-0x6d];
      piVar20[-0x7b] = (uint)bVar4;
      piVar20[-0x7a] = 0;
      EnemyStateRequest::_ctor(iVar8,(int)sVar2,piVar20[-0x79],piVar20[-0x6f]);
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 == 0) goto LAB_0010da26;
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 != 0) goto LAB_0010d79e;
      fVar5 = (float)func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if ((fVar5 < *(float *)(iVar8 + 0x2b8)) || (*(char *)(iVar8 + 0x3ac) == '\0')) {
        iVar6 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
        func_0x00e97d5c(piVar20 + -0x69,0xd,iVar8);
        (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
        EnemyBoss::SetCatchingTimeNow(iVar8,0);
        puVar11 = (undefined *)Enemy::GetNearestPlayer(iVar8);
        uVar19 = 10;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar19 = 0xd;
        uVar7 = **(undefined4 **)(iVar6 + 0x50);
        func_0x00e97d5c(piVar20 + -0x69,0xd,iVar8);
        (**(code **)piVar20[-0x68])(piVar20[-0x69],uVar7);
        puVar11 = (undefined *)Enemy::GetFarthestPlayer(iVar8);
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar6 = func_0x00e899f0();
  return *(float *)(iVar6 + 0xc);
}



// void CoopMantis__StartFlyHigh (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108b38

float CoopMantis::StartFlyHigh(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  float fVar11;
  undefined *puVar12;
  int iVar13;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r2;
  undefined4 uVar14;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar15;
  int *piVar16;
  undefined4 unaff_r6;
  uint uVar17;
  undefined1 *unaff_r7;
  undefined1 *puVar18;
  undefined1 uVar19;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar20;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  undefined1 auStack_90 [128];
  
  puVar20 = auStack_90 + 0x80;
  puVar18 = auStack_90 + 0x88;
  uVar15 = 0x141cfa0;
  if (cRam0141cfa0 == '\0') {
    uVar5 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar5;
    cRam0141cfa0 = '\x01';
  }
  if (*(int *)(param_1 + 0x2ac) == 0) {
LAB_0010cba2:
    unaff_lr = 0x10cba7;
    iVar6 = func_0x00e899f0();
  }
  else {
    iVar6 = Timer::Ready(*(int *)(param_1 + 0x2ac),0);
    if (iVar6 == 1) {
      EnemyBoss::PlaySound(param_1,*(undefined4 *)PTR_DAT_0127da1c,0);
      if (*(int *)(param_1 + 0x2ac) == 0) goto LAB_0010cba2;
      Timer::Do(*(int *)(param_1 + 0x2ac),0);
    }
    iVar6 = param_1;
    param_1 = unaff_r4;
    uVar15 = unaff_r5;
    puVar18 = unaff_r7;
    puVar20 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar20 + -4) = unaff_lr;
  *(undefined1 **)(puVar20 + -8) = puVar18;
  *(undefined4 *)(puVar20 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar20 + -0x10) = uVar15;
  *(int *)(puVar20 + -0x14) = param_1;
  if (*(int *)(iVar6 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position(puVar20 + -0x20,*(int *)(iVar6 + 0xc),0);
    param_1 = *(int *)(iVar6 + 0xc);
    if (8.5 <= *(float *)(puVar20 + -0x1c)) {
      if (param_1 != 0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_position(puVar20 + -0x5c,param_1,0);
        if (*(int *)(iVar6 + 0xc) != 0) {
          uVar15 = *(undefined4 *)(puVar20 + -0x5c);
          UnityEngine.Transform::get_position(puVar20 + -0x68,*(int *)(iVar6 + 0xc),0);
          *(undefined4 *)(puVar20 + -0x70) = 0;
          *(undefined4 *)(puVar20 + -0x74) = 0;
          *(undefined4 *)(puVar20 + -0x6c) = 0;
          *(undefined4 *)(puVar20 + -0x80) = 0;
          UnityEngine.Vector3::_ctor
                    (puVar20 + -0x74,uVar15,0x41080000,*(undefined4 *)(puVar20 + -0x60));
          *(undefined4 *)(puVar20 + -0x80) = 0;
          fVar7 = (float)UnityEngine.Transform::set_position
                                   (param_1,*(undefined4 *)(puVar20 + -0x74),
                                    *(undefined4 *)(puVar20 + -0x70),
                                    *(undefined4 *)(puVar20 + -0x6c));
          return fVar7;
        }
      }
    }
    else {
      UnityEngine.Vector3::get_up(puVar20 + -0x2c,0,0);
      *(undefined4 *)(puVar20 + -0x80) = *(undefined4 *)(puVar20 + -0x24);
      *(undefined4 *)(puVar20 + -0x7c) = 0x40000000;
      *(undefined4 *)(puVar20 + -0x78) = 0;
      UnityEngine.Vector3::op_Multiply
                (puVar20 + -0x38,0,*(undefined4 *)(puVar20 + -0x2c),*(undefined4 *)(puVar20 + -0x28)
                );
      *(undefined4 *)(puVar20 + -0x80) = *(undefined4 *)(puVar20 + -0x30);
      *(undefined4 *)(puVar20 + -0x7c) = 0x41080000;
      *(undefined4 *)(puVar20 + -0x78) = 0;
      UnityEngine.Vector3::op_Multiply
                (puVar20 + -0x44,0,*(undefined4 *)(puVar20 + -0x38),*(undefined4 *)(puVar20 + -0x34)
                );
      uVar15 = UnityEngine.Time::get_deltaTime(0,0);
      *(undefined4 *)(puVar20 + -0x80) = *(undefined4 *)(puVar20 + -0x3c);
      *(undefined4 *)(puVar20 + -0x7c) = uVar15;
      *(undefined4 *)(puVar20 + -0x78) = 0;
      UnityEngine.Vector3::op_Multiply
                (puVar20 + -0x50,0,*(undefined4 *)(puVar20 + -0x44),*(undefined4 *)(puVar20 + -0x40)
                );
      if (param_1 != 0) {
        *(undefined4 *)(puVar20 + -0x80) = 0;
        fVar7 = (float)UnityEngine.Transform::Translate
                                 (param_1,*(undefined4 *)(puVar20 + -0x50),
                                  *(undefined4 *)(puVar20 + -0x4c),*(undefined4 *)(puVar20 + -0x48))
        ;
        return fVar7;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x84) = 0x10cc83;
  *(undefined1 **)(puVar20 + -0x88) = puVar20 + -8;
  *(undefined4 *)(puVar20 + -0x8c) = unaff_r6;
  *(int *)(puVar20 + -0x90) = iVar6;
  *(int *)(puVar20 + -0x94) = param_1;
  uVar15 = 0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar5;
    cRam0141cfa4 = '\x01';
  }
  if (*(int *)(iVar8 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position(puVar20 + -0xa8,*(int *)(iVar8 + 0xc),0);
    if (*(int *)(iVar8 + 0xc) != 0) {
      uVar15 = *(undefined4 *)(puVar20 + -0xa8);
      UnityEngine.Transform::get_position(puVar20 + -0xb4,*(int *)(iVar8 + 0xc),0);
      *(undefined4 *)(puVar20 + -0xbc) = 0;
      *(undefined4 *)(puVar20 + -0xc0) = 0;
      *(undefined4 *)(puVar20 + -0xb8) = 0;
      *(undefined4 *)(puVar20 + -0xd0) = 0;
      UnityEngine.Vector3::_ctor(puVar20 + -0xc0,uVar15,0,*(undefined4 *)(puVar20 + -0xb0));
      iVar6 = *(int *)(iVar8 + 0x37c);
      uVar15 = 0;
      if (iVar6 != 0) {
        uVar17 = *(uint *)(iVar8 + 0x35c);
        if (*(uint *)(iVar6 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = iVar6 + uVar17 * 0xc;
        unaff_r6 = *(undefined4 *)(iVar6 + 0x10);
        uVar5 = *(undefined4 *)(iVar6 + 0x14);
        uVar15 = *(undefined4 *)(iVar6 + 0x18);
        *(undefined4 *)(puVar20 + -0xd0) = unaff_r6;
        *(undefined4 *)(puVar20 + -0xcc) = uVar5;
        *(undefined4 *)(puVar20 + -200) = uVar15;
        *(undefined4 *)(puVar20 + -0xc4) = 0;
        fVar7 = (float)UnityEngine.Vector3::Distance
                                 (0,*(undefined4 *)(puVar20 + -0xc0),
                                  *(undefined4 *)(puVar20 + -0xbc),*(undefined4 *)(puVar20 + -0xb8))
        ;
        puVar3 = PTR_DAT_0127d6c8;
        iVar6 = *(int *)PTR_DAT_0127d6c8;
        if (fVar7 < *(float *)(iVar8 + 0x38c)) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
          func_0x00e97d5c(puVar20 + -0x9c,0xd,iVar8);
          (*(code *)**(undefined4 **)(puVar20 + -0x98))(*(undefined4 *)(puVar20 + -0x9c),uVar15);
          uVar15 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar8 + 0x380) = uVar15;
          bVar4 = 0x48;
LAB_0010cdea:
          return (float)(uint)bVar4;
        }
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x18);
        func_0x00e97d5c(puVar20 + -0x9c,0xd,iVar8);
        (*(code *)**(undefined4 **)(puVar20 + -0x98))(*(undefined4 *)(puVar20 + -0x9c),uVar15);
        iVar6 = *(int *)(iVar8 + 0x37c);
        uVar15 = 0;
        if (iVar6 != 0) {
          uVar17 = *(uint *)(iVar8 + 0x35c);
          if (*(uint *)(iVar6 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = iVar6 + uVar17 * 0xc;
          uVar15 = *(undefined4 *)(iVar6 + 0x10);
          uVar5 = *(undefined4 *)(iVar6 + 0x14);
          uVar14 = *(undefined4 *)(iVar6 + 0x18);
          *(undefined4 *)(puVar20 + -0xd0) = 0;
          Mantis::set_DiveTargetPos(iVar8,uVar15,uVar5,uVar14);
          bVar4 = 0x4b;
          goto LAB_0010cdea;
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0xd4) = 0x10cdf5;
  *(undefined1 **)(puVar20 + -0xd8) = puVar20 + -0x88;
  *(undefined4 *)(puVar20 + -0xdc) = unaff_r6;
  *(undefined4 *)(puVar20 + -0xe0) = uVar15;
  *(int *)(puVar20 + -0xe4) = iVar8;
  *(undefined4 *)(puVar20 + -0xe8) = unaff_r11;
  *(undefined4 *)(puVar20 + -0xec) = unaff_r10;
  *(undefined4 *)(puVar20 + -0xf0) = unaff_r8;
  piVar16 = (int *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar15;
    uVar15 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar15;
    cRam0141cfa8 = '\x01';
  }
  if (*(int *)(uVar17 + 8) != 0) {
    piVar9 = (int *)UnityEngine.GameObject::get_collider(*(int *)(uVar17 + 8),0);
    piVar16 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127ca48)) {
      piVar16 = piVar9;
    }
    iVar6 = UnityEngine.Object::op_Inequality(0,piVar16,0,0);
    if (iVar6 != 1) {
LAB_0010ceda:
      fVar7 = (float)EnemyBoss::PlaySoundSingle(uVar17,*(undefined4 *)PTR_DAT_0127da20,0);
      return fVar7;
    }
    if (*(int *)(uVar17 + 0xc) != 0) {
      unaff_r10 = 0;
      UnityEngine.Transform::get_forward(puVar20 + -0xfc,*(int *)(uVar17 + 0xc),0);
      uVar15 = *(undefined4 *)(uVar17 + 0x2d0);
      *(undefined4 *)(puVar20 + -0x118) = 0;
      *(undefined4 *)(puVar20 + -0x11c) = uVar15;
      *(undefined4 *)(puVar20 + -0x120) = *(undefined4 *)(puVar20 + -0xf4);
      UnityEngine.Vector3::op_Multiply
                (uVar15,puVar20 + -0x108,0,*(undefined4 *)(puVar20 + -0xfc),
                 *(undefined4 *)(puVar20 + -0xf8));
      unaff_r11 = *(undefined4 *)(puVar20 + -0x108);
      unaff_r8 = *(undefined4 *)(puVar20 + -0x104);
      unaff_r6 = *(undefined4 *)(puVar20 + -0x100);
      uVar15 = UnityEngine.Time::get_deltaTime(0,0);
      *(undefined4 *)(puVar20 + -0x120) = unaff_r6;
      *(undefined4 *)(puVar20 + -0x11c) = uVar15;
      *(undefined4 *)(puVar20 + -0x118) = 0;
      UnityEngine.Vector3::op_Multiply(puVar20 + -0x114,0,unaff_r11,unaff_r8);
      if (piVar16 != (int *)0x0) {
        *(undefined4 *)(puVar20 + -0x120) = 0;
        UnityEngine.CharacterController::Move
                  (piVar16,*(undefined4 *)(puVar20 + -0x114),*(undefined4 *)(puVar20 + -0x110),
                   *(undefined4 *)(puVar20 + -0x10c));
        goto LAB_0010ceda;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x124) = 0x10cefd;
  *(undefined1 **)(puVar20 + -0x128) = puVar20 + -0xd8;
  *(undefined4 *)(puVar20 + -300) = unaff_r6;
  *(int **)(puVar20 + -0x130) = piVar16;
  *(uint *)(puVar20 + -0x134) = uVar17;
  *(undefined4 *)(puVar20 + -0x138) = unaff_r10;
  *(undefined4 *)(puVar20 + -0x13c) = unaff_r8;
  *(undefined4 *)(puVar20 + -0x144) = 0;
  *(undefined4 *)(puVar20 + -0x148) = 0;
  *(undefined4 *)(puVar20 + -0x140) = 0;
  iVar8 = *(int *)(iVar6 + 0x37c);
  if (iVar8 != 0) {
    uVar17 = *(uint *)(iVar6 + 0x35c);
    if (*(uint *)(iVar8 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      UnityEngine.Transform::get_position(puVar20 + -0x154,*(int *)(iVar6 + 0xc),0);
      iVar8 = iVar8 + uVar17 * 0xc;
      uVar15 = *(undefined4 *)(iVar8 + 0x10);
      uVar5 = *(undefined4 *)(iVar8 + 0x14);
      *(undefined4 *)(puVar20 + -0x174) = *(undefined4 *)(iVar8 + 0x18);
      *(undefined4 *)(puVar20 + -0x170) = *(undefined4 *)(puVar20 + -0x154);
      *(undefined4 *)(puVar20 + -0x16c) = *(undefined4 *)(puVar20 + -0x150);
      *(undefined4 *)(puVar20 + -0x168) = *(undefined4 *)(puVar20 + -0x14c);
      *(undefined4 *)(puVar20 + -0x164) = 0;
      UnityEngine.Vector3::op_Subtraction(puVar20 + -0x160,0,uVar15,uVar5);
      *(undefined4 *)(puVar20 + -0x140) = *(undefined4 *)(puVar20 + -0x158);
      *(undefined8 *)(puVar20 + -0x148) = *(undefined8 *)(puVar20 + -0x160);
      *(undefined4 *)(puVar20 + -0x144) = 0;
      fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude(puVar20 + -0x148,0);
      if (fVar7 < 9.0) {
        *(undefined4 *)(iVar6 + 0x358) = *(undefined4 *)(iVar6 + 0x35c);
      }
      return (float)(uint)(fVar7 < 9.0);
    }
  }
  iVar10 = func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x178) = 0x10cf9f;
  *(undefined1 **)(puVar20 + -0x17c) = puVar20 + -0x128;
  *(int *)(puVar20 + -0x180) = iVar8;
  *(int **)(puVar20 + -0x184) = piVar16;
  *(uint *)(puVar20 + -0x188) = uVar17;
  *(undefined4 *)(puVar20 + -0x18c) = unaff_r11;
  *(undefined4 *)(puVar20 + -400) = unaff_r10;
  *(int *)(puVar20 + -0x194) = iVar6;
  *(undefined8 *)(puVar20 + -0x19c) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar15 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar15;
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar15;
    uVar15 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar15;
    uVar15 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar15;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)(iVar10 + 0x3b9) != '\0') {
    iVar6 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x38);
    func_0x00e97d5c(puVar20 + -0x1a4,0xd,iVar10);
    (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
    func_0x00e97d5c(puVar20 + -0x1a4,0x36,iVar10);
    fVar7 = (float)(*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4))
    ;
    return fVar7;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_0010da26;
  iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
  if (iVar6 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0010da26;
    fVar7 = (float)GameMode::IsSingle(iVar6,0);
    if (fVar7 != 1.4013e-45) {
      return fVar7;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if ((float)(uint)*(byte *)(iVar10 + 0x3b8) == 0.0) {
    if (*(char *)(iVar10 + 0x3ac) == '\0') {
      func_0x00e97d5c(puVar20 + -0x1a4,0x38,iVar10);
      fVar7 = (float)(*(code *)**(undefined4 **)(puVar20 + -0x1a0))
                               (*(undefined4 *)(puVar20 + -0x1a4));
      if (fVar7 <= *(float *)(iVar10 + 0x390)) goto LAB_0010d38c;
      *(float *)(iVar10 + 0x3b0) = *(float *)(iVar10 + 0x3a0);
      puVar3 = PTR_DAT_0127cac4;
      iVar6 = *(int *)(iVar10 + 0x360);
      if (iVar6 == 0) {
        return *(float *)(iVar10 + 0x3a0);
      }
      *(undefined4 *)(iVar6 + 0x3b0) = *(undefined4 *)(iVar6 + 0x3a0);
      iVar8 = *(int *)puVar3;
      iVar6 = *(int *)(iVar6 + 0x94);
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      puVar12 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (iVar6 != *(int *)(*(int *)(iVar8 + 0x50) + 4)) {
        if (*(int *)(iVar10 + 0x360) != 0) {
          fVar7 = *(float *)(*(int *)(iVar10 + 0x360) + 0x94);
          iVar6 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar12;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar11 = *(float *)(*(int *)(iVar6 + 0x50) + 4);
          if (fVar7 != fVar11) {
            return fVar11;
          }
          iVar6 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(puVar20 + -0x1a4,0xd,iVar10);
          (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
          *(undefined1 *)(iVar10 + 0x3b8) = 0;
          if (*(int *)(iVar10 + 0x360) != 0) {
            iVar6 = GoToTargetPoint();
            fVar7 = *(float *)(iVar10 + 0x360);
            if (fVar7 != 0.0) {
              *(undefined1 *)((int)fVar7 + 0x3b8) = 0;
              if (iVar6 == 0) {
                return fVar7;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(puVar20 + -0x1a4,0xd,iVar10);
      (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
      *(undefined1 *)(iVar10 + 0x3b8) = 0;
      if (*(int *)(iVar10 + 0x360) == 0) goto LAB_0010da26;
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(puVar20 + -0x1a4,0xd);
      (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
      if (*(int *)(iVar10 + 0x360) == 0) goto LAB_0010da26;
      iVar6 = 0x47;
      *(undefined1 *)(*(int *)(iVar10 + 0x360) + 0x3b8) = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0010da26;
      fVar7 = (float)GameMode::IsMultiPlayer(iVar8,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
      iVar8 = *(int *)(iVar10 + 0xc);
      *(int *)(puVar20 + -0x1e4) = iVar6;
      if (iVar8 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar10 + 0x1e8);
      UnityEngine.Transform::get_position(puVar20 + -0x1c8,iVar8,0);
      puVar12 = PTR_DAT_0127cac0;
      bVar4 = *(byte *)(iVar10 + 0x35c);
      uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      *(undefined4 *)(puVar20 + -500) = *(undefined4 *)(puVar20 + -0x1c4);
      *(undefined4 *)(puVar20 + -0x1f0) = *(undefined4 *)(puVar20 + -0x1c0);
      *(uint *)(puVar20 + -0x1ec) = (uint)bVar4;
      *(undefined4 *)(puVar20 + -0x1e8) = 0;
      EnemyStateRequest::_ctor(uVar15,(int)sVar2,0x47,*(undefined4 *)(puVar20 + -0x1c8));
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar6,uVar15,0);
      iVar8 = *(int *)(iVar10 + 0x360);
      iVar6 = extraout_r1_00;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0xc);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_0010da26;
      uVar1 = *(ushort *)(iVar8 + 0x1e8);
      UnityEngine.Transform::get_position(puVar20 + -0x1d4,iVar6,0);
      if (*(int *)(iVar10 + 0x360) == 0) goto LAB_0010da26;
      bVar4 = *(byte *)(*(int *)(iVar10 + 0x360) + 0x35c);
      iVar10 = func_0x00e919f4(*(undefined4 *)puVar12);
      *(undefined4 *)(puVar20 + -500) = *(undefined4 *)(puVar20 + -0x1d0);
      *(undefined4 *)(puVar20 + -0x1f0) = *(undefined4 *)(puVar20 + -0x1cc);
      *(uint *)(puVar20 + -0x1ec) = (uint)bVar4;
      *(undefined4 *)(puVar20 + -0x1e8) = 0;
      EnemyStateRequest::_ctor
                (iVar10,(int)(short)uVar1,*(undefined4 *)(puVar20 + -0x1e4),
                 *(undefined4 *)(puVar20 + -0x1d4));
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 == 0) goto LAB_0010da26;
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 != 0) goto LAB_0010d79e;
      iVar6 = func_0x00e899f0();
      uVar17 = extraout_r2;
      piVar16 = (int *)(uint)uVar1;
LAB_0010d9f6:
      if ((uVar17 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar6 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar6 = *piVar16;
        }
      }
    }
    else {
LAB_0010d38c:
      if (*(int *)(iVar10 + 0x68) == 0) goto LAB_0010da26;
      Player::GetUserID(*(int *)(iVar10 + 0x68),0);
      fVar7 = (float)Mantis::GetLandingTimeDuration(iVar10,0);
      fVar11 = (float)Mantis::get_MaxGroundTime(iVar10,0);
      if (fVar11 <= fVar7) goto LAB_0010d684;
      fVar7 = (float)Mantis::GetGroundIdleDuration(iVar10,0);
      fVar11 = (float)Mantis::get_MaxGroundIdleTime(iVar10,0);
      if (fVar7 <= fVar11) {
        return fVar11;
      }
      func_0x00e97d5c(puVar20 + -0x1a4,0x1b,iVar10);
      fVar7 = (float)(*(code *)**(undefined4 **)(puVar20 + -0x1a0))
                               (*(undefined4 *)(puVar20 + -0x1a4));
      if (*(float *)(iVar10 + 0x98) <= fVar7) goto LAB_0010d66a;
      puVar12 = (undefined *)Enemy::GetNearestPlayer(iVar10);
      Enemy::ChangeTargetPlayer(iVar10,puVar12);
      func_0x00e97d5c(puVar20 + -0x1a4,0x1c,iVar10);
      fVar7 = (float)(*(code *)**(undefined4 **)(puVar20 + -0x1a0))
                               (*(undefined4 *)(puVar20 + -0x1a4));
      if (*(float *)(iVar10 + 0x280) <= fVar7) {
        iVar8 = UnityEngine.Random::Range(0,0,100,0);
        iVar13 = Mantis::get_Probability4(iVar10,0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        uVar17 = *(ushort *)(iVar6 + 0xac) & 0x100;
        piVar16 = (int *)PTR_DAT_0127d7ec;
        if (iVar8 < iVar13) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x30);
          func_0x00e97d5c(puVar20 + -0x1a4,0xd,iVar10);
          (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
          uVar19 = 0xb;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      piVar16 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar6 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x2c);
    func_0x00e97d5c(puVar20 + -0x1a4,0xd,iVar10);
    (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
    uVar19 = 0xc;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer(iVar10,puVar12);
    func_0x00e97d5c(puVar20 + -0x1a4,0x18,iVar10);
    (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4));
    puVar3 = PTR_DAT_0127cb14;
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
      if (*(int *)(iVar10 + 0xc) != 0) {
        sVar2 = *(short *)(iVar10 + 0x1e8);
        UnityEngine.Transform::get_position(puVar20 + -0x1e0,*(int *)(iVar10 + 0xc),0);
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        *(undefined4 *)(puVar20 + -500) = *(undefined4 *)(puVar20 + -0x1dc);
        *(undefined4 *)(puVar20 + -0x1f0) = *(undefined4 *)(puVar20 + -0x1d8);
        *(undefined **)(puVar20 + -0x1ec) = puVar12;
        *(undefined4 *)(puVar20 + -0x1e8) = 0;
        EnemyStateRequest::_ctor(iVar10,(int)sVar2,uVar19,*(undefined4 *)(puVar20 + -0x1e0));
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
LAB_0010d79e:
          fVar7 = (float)NetworkManager::SendRequest(iVar6,iVar10,0);
          return fVar7;
        }
      }
    }
  }
  else {
    if (*(int *)(iVar10 + 0x360) == 0) {
      return (float)(uint)*(byte *)(iVar10 + 0x3b8);
    }
    iVar8 = *(int *)(*(int *)(iVar10 + 0x360) + 0x94);
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    puVar12 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (iVar8 == *(int *)(*(int *)(iVar6 + 0x50) + 4)) {
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(puVar20 + -0x1a4,0xd,iVar10);
      (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
      *(undefined1 *)(iVar10 + 0x3b8) = 0;
      if (*(int *)(iVar10 + 0x360) != 0) {
        uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(puVar20 + -0x1a4,0xd);
        (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
        if (*(int *)(iVar10 + 0x360) != 0) {
          iVar6 = 0x47;
          *(undefined1 *)(*(int *)(iVar10 + 0x360) + 0x3b8) = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (*(int *)(iVar10 + 0x360) != 0) {
      iVar8 = *(int *)(*(int *)(iVar10 + 0x360) + 0x94);
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar12;
      }
      puVar12 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (iVar8 != *(int *)(*(int *)(iVar6 + 0x50) + 4)) {
        if (*(int *)(iVar10 + 0x360) != 0) {
          fVar7 = *(float *)(*(int *)(iVar10 + 0x360) + 0x94);
          iVar6 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar11 = *(float *)(*(int *)(iVar6 + 0x50) + 0x14);
          if (fVar7 != fVar11) {
            return fVar11;
          }
          iVar6 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(puVar20 + -0x1a4,0xd,iVar10);
          (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
          *(undefined1 *)(iVar10 + 0x3b8) = 0;
          if (*(int *)(iVar10 + 0x360) != 0) {
            uVar15 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(puVar20 + -0x1a4,0xd);
            (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15)
            ;
            if (*(int *)(iVar10 + 0x360) != 0) {
              *(undefined1 *)(*(int *)(iVar10 + 0x360) + 0x3b8) = 0;
              func_0x00e97d5c(puVar20 + -0x1a4,0x3c);
              (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4));
              iVar6 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar12;
      }
      uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(puVar20 + -0x1a4,0xd,iVar10);
      (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
      *(undefined1 *)(iVar10 + 0x3b8) = 0;
      if (*(int *)(iVar10 + 0x360) == 0) goto LAB_0010da26;
      iVar6 = GoToTargetPoint();
      fVar7 = *(float *)(iVar10 + 0x360);
      if (fVar7 == 0.0) goto LAB_0010da2a;
      *(undefined1 *)((int)fVar7 + 0x3b8) = 0;
      if (iVar6 == 0) {
        return fVar7;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0010da26;
      fVar7 = (float)GameMode::IsMultiPlayer(iVar8,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
      iVar8 = *(int *)(iVar10 + 0xc);
      *(int *)(puVar20 + -0x1e4) = iVar6;
      if (iVar8 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar10 + 0x1e8);
      UnityEngine.Transform::get_position(puVar20 + -0x1b0,iVar8,0);
      puVar12 = PTR_DAT_0127cac0;
      bVar4 = *(byte *)(iVar10 + 0x35c);
      uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      *(undefined4 *)(puVar20 + -500) = *(undefined4 *)(puVar20 + -0x1ac);
      *(undefined4 *)(puVar20 + -0x1f0) = *(undefined4 *)(puVar20 + -0x1a8);
      *(uint *)(puVar20 + -0x1ec) = (uint)bVar4;
      *(undefined4 *)(puVar20 + -0x1e8) = 0;
      EnemyStateRequest::_ctor(uVar15,(int)sVar2,0x47,*(undefined4 *)(puVar20 + -0x1b0));
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar6,uVar15,0);
      iVar8 = *(int *)(iVar10 + 0x360);
      iVar6 = extraout_r1;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0xc);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar8 + 0x1e8);
      UnityEngine.Transform::get_position(puVar20 + -0x1bc,iVar6,0);
      if (*(int *)(iVar10 + 0x360) == 0) goto LAB_0010da26;
      bVar4 = *(byte *)(*(int *)(iVar10 + 0x360) + 0x35c);
      iVar10 = func_0x00e919f4(*(undefined4 *)puVar12);
      *(undefined4 *)(puVar20 + -500) = *(undefined4 *)(puVar20 + -0x1b8);
      *(undefined4 *)(puVar20 + -0x1f0) = *(undefined4 *)(puVar20 + -0x1b4);
      *(uint *)(puVar20 + -0x1ec) = (uint)bVar4;
      *(undefined4 *)(puVar20 + -0x1e8) = 0;
      EnemyStateRequest::_ctor
                (iVar10,(int)sVar2,*(undefined4 *)(puVar20 + -0x1e4),
                 *(undefined4 *)(puVar20 + -0x1bc));
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 == 0) goto LAB_0010da26;
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 != 0) goto LAB_0010d79e;
      fVar7 = (float)func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if ((fVar7 < *(float *)(iVar10 + 0x2b8)) || (*(char *)(iVar10 + 0x3ac) == '\0')) {
        iVar6 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
        func_0x00e97d5c(puVar20 + -0x1a4,0xd,iVar10);
        (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
        EnemyBoss::SetCatchingTimeNow(iVar10,0);
        puVar12 = (undefined *)Enemy::GetNearestPlayer(iVar10);
        uVar19 = 10;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar19 = 0xd;
        uVar15 = **(undefined4 **)(iVar6 + 0x50);
        func_0x00e97d5c(puVar20 + -0x1a4,0xd,iVar10);
        (*(code *)**(undefined4 **)(puVar20 + -0x1a0))(*(undefined4 *)(puVar20 + -0x1a4),uVar15);
        puVar12 = (undefined *)Enemy::GetFarthestPlayer(iVar10);
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar6 = func_0x00e899f0();
  return *(float *)(iVar6 + 0xc);
}



// void CoopMantis__FlyUpHigh (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108ba8

float CoopMantis::FlyUpHigh(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined *puVar3;
  byte bVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  float fVar9;
  int iVar10;
  undefined *puVar11;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r2;
  int unaff_r4;
  int iVar12;
  int *piVar13;
  undefined4 unaff_r6;
  uint uVar14;
  int iVar15;
  undefined1 uVar16;
  undefined4 unaff_r10;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  ulonglong uStack_160;
  undefined4 uStack_158;
  undefined1 auStack_154 [12];
  ulonglong uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_138;
  int iStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  undefined1 ***pppuStack_128;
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
  undefined1 **ppuStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined4 auStack_a8 [3];
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined4 auStack_5c [3];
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
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  float fStack_1c;
  undefined1 auStack_18 [4];
  
  if (*(int *)(param_1 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position(auStack_20,*(int *)(param_1 + 0xc),0);
    unaff_r4 = *(int *)(param_1 + 0xc);
    if (8.5 <= fStack_1c) {
      if (unaff_r4 != 0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_position(auStack_5c,unaff_r4,0);
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_68,*(int *)(param_1 + 0xc),0);
          uStack_70 = 0;
          iStack_74 = 0;
          uStack_6c = 0;
          uStack_80 = 0;
          UnityEngine.Vector3::_ctor(&iStack_74,auStack_5c[0],0x41080000,uStack_60);
          uStack_80 = 0;
          fVar5 = (float)UnityEngine.Transform::set_position(unaff_r4,iStack_74,uStack_70,uStack_6c)
          ;
          return fVar5;
        }
      }
    }
    else {
      UnityEngine.Vector3::get_up(&uStack_2c,0,0);
      uStack_80 = uStack_24;
      uStack_7c = 0x40000000;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_38,0,uStack_2c,uStack_28);
      uStack_80 = uStack_30;
      uStack_7c = 0x41080000;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_44,0,uStack_38,uStack_34);
      uStack_7c = UnityEngine.Time::get_deltaTime(0,0);
      uStack_80 = uStack_3c;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_50,0,uStack_44,uStack_40);
      if (unaff_r4 != 0) {
        uStack_80 = 0;
        fVar5 = (float)UnityEngine.Transform::Translate(unaff_r4,uStack_50,uStack_4c,uStack_48);
        return fVar5;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_84 = 0x10cc83;
  iStack_94 = unaff_r4;
  iStack_90 = param_1;
  uStack_8c = unaff_r6;
  puStack_88 = auStack_18 + 0x10;
  if (cRam0141cfa4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    cRam0141cfa4 = '\x01';
  }
  if (*(int *)(iVar6 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position(auStack_a8,*(int *)(iVar6 + 0xc),0);
    if (*(int *)(iVar6 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_b4,*(int *)(iVar6 + 0xc),0);
      uStack_bc = 0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_d0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_c0,auStack_a8[0],0,uStack_b0);
      iVar12 = *(int *)(iVar6 + 0x37c);
      if (iVar12 != 0) {
        uVar14 = *(uint *)(iVar6 + 0x35c);
        if (*(uint *)(iVar12 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar12 = iVar12 + uVar14 * 0xc;
        unaff_r6 = *(undefined4 *)(iVar12 + 0x10);
        uStack_cc = *(undefined4 *)(iVar12 + 0x14);
        uStack_c8 = *(undefined4 *)(iVar12 + 0x18);
        uStack_c4 = 0;
        uStack_d0 = unaff_r6;
        fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_c0,uStack_bc,uStack_b8);
        puVar3 = PTR_DAT_0127d6c8;
        iVar12 = *(int *)PTR_DAT_0127d6c8;
        if (fVar5 < *(float *)(iVar6 + 0x38c)) {
          if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 8);
          func_0x00e97d5c(&uStack_9c,0xd,iVar6);
          (*(code *)*puStack_98)(uStack_9c,uVar7);
          uVar7 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar6 + 0x380) = uVar7;
          bVar4 = 0x48;
LAB_0010cdea:
          return (float)(uint)bVar4;
        }
        if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_9c,0xd,iVar6);
        (*(code *)*puStack_98)(uStack_9c,uVar7);
        iVar12 = *(int *)(iVar6 + 0x37c);
        if (iVar12 != 0) {
          uVar14 = *(uint *)(iVar6 + 0x35c);
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = iVar12 + uVar14 * 0xc;
          uStack_d0 = 0;
          Mantis::set_DiveTargetPos
                    (iVar6,*(undefined4 *)(iVar12 + 0x10),*(undefined4 *)(iVar12 + 0x14),
                     *(undefined4 *)(iVar12 + 0x18));
          bVar4 = 0x4b;
          goto LAB_0010cdea;
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_d4 = 0x10cdf5;
  piVar13 = (int *)0x141cfa8;
  ppuStack_d8 = &puStack_88;
  if (cRam0141cfa8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar7;
    uVar7 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar7;
    cRam0141cfa8 = '\x01';
  }
  if (*(int *)(iVar6 + 8) != 0) {
    piVar8 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar6 + 8),0);
    piVar13 = (int *)0x0;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127ca48)) {
      piVar13 = piVar8;
    }
    iVar12 = UnityEngine.Object::op_Inequality(0,piVar13,0,0);
    if (iVar12 != 1) {
LAB_0010ceda:
      fVar5 = (float)EnemyBoss::PlaySoundSingle(iVar6,*(undefined4 *)PTR_DAT_0127da20,0);
      return fVar5;
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      unaff_r10 = 0;
      UnityEngine.Transform::get_forward(&uStack_fc,*(int *)(iVar6 + 0xc),0);
      uStack_11c = *(undefined4 *)(iVar6 + 0x2d0);
      uStack_118 = 0;
      uStack_120 = uStack_f4;
      UnityEngine.Vector3::op_Multiply(uStack_11c,&uStack_108,0,uStack_fc,uStack_f8);
      uStack_11c = UnityEngine.Time::get_deltaTime(0,0);
      uStack_120 = uStack_100;
      uStack_118 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_114,0,uStack_108,uStack_104);
      unaff_r6 = uStack_100;
      if (piVar13 != (int *)0x0) {
        uStack_120 = 0;
        UnityEngine.CharacterController::Move(piVar13,uStack_114,uStack_110,uStack_10c);
        goto LAB_0010ceda;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  uStack_124 = 0x10cefd;
  uStack_148 = 0;
  uStack_140 = 0;
  iVar15 = *(int *)(iVar12 + 0x37c);
  uStack_138 = unaff_r10;
  iStack_134 = iVar6;
  piStack_130 = piVar13;
  uStack_12c = unaff_r6;
  pppuStack_128 = &ppuStack_d8;
  if (iVar15 != 0) {
    uVar14 = *(uint *)(iVar12 + 0x35c);
    if (*(uint *)(iVar15 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar12 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_154,*(int *)(iVar12 + 0xc),0);
      iVar15 = iVar15 + uVar14 * 0xc;
      UnityEngine.Vector3::op_Subtraction
                (&uStack_160,0,*(undefined4 *)(iVar15 + 0x10),*(undefined4 *)(iVar15 + 0x14));
      uStack_140 = uStack_158;
      uStack_148 = uStack_160 & 0xffffffff;
      fVar5 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_148,0);
      if (fVar5 < 9.0) {
        *(undefined4 *)(iVar12 + 0x358) = *(undefined4 *)(iVar12 + 0x35c);
      }
      return (float)(uint)(fVar5 < 9.0);
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141cfac == '\0') {
    uVar7 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)(iVar6 + 0x3b9) != '\0') {
    iVar12 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar3;
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_1a4,0xd,iVar6);
    (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
    func_0x00e97d5c(&uStack_1a4,0x36,iVar6);
    fVar5 = (float)(*(code *)*puStack_1a0)(uStack_1a4);
    return fVar5;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = Lobby::GetInstance(0,0);
  if (iVar12 == 0) goto LAB_0010da26;
  iVar12 = Lobby::get_IsMasterPlayer(iVar12,0);
  if (iVar12 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0)) goto LAB_0010da26;
    fVar5 = (float)GameMode::IsSingle(iVar12,0);
    if (fVar5 != 1.4013e-45) {
      return fVar5;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if ((float)(uint)*(byte *)(iVar6 + 0x3b8) == 0.0) {
    if (*(char *)(iVar6 + 0x3ac) == '\0') {
      func_0x00e97d5c(&uStack_1a4,0x38,iVar6);
      fVar5 = (float)(*(code *)*puStack_1a0)(uStack_1a4);
      if (fVar5 <= *(float *)(iVar6 + 0x390)) goto LAB_0010d38c;
      *(float *)(iVar6 + 0x3b0) = *(float *)(iVar6 + 0x3a0);
      puVar3 = PTR_DAT_0127cac4;
      iVar12 = *(int *)(iVar6 + 0x360);
      if (iVar12 == 0) {
        return *(float *)(iVar6 + 0x3a0);
      }
      *(undefined4 *)(iVar12 + 0x3b0) = *(undefined4 *)(iVar12 + 0x3a0);
      iVar15 = *(int *)puVar3;
      iVar12 = *(int *)(iVar12 + 0x94);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar3;
      }
      puVar11 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (iVar12 != *(int *)(*(int *)(iVar15 + 0x50) + 4)) {
        if (*(int *)(iVar6 + 0x360) != 0) {
          fVar5 = *(float *)(*(int *)(iVar6 + 0x360) + 0x94);
          iVar12 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar11;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar9 = *(float *)(*(int *)(iVar12 + 0x50) + 4);
          if (fVar5 != fVar9) {
            return fVar9;
          }
          iVar12 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 4);
          func_0x00e97d5c(&uStack_1a4,0xd,iVar6);
          (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
          *(undefined1 *)(iVar6 + 0x3b8) = 0;
          if (*(int *)(iVar6 + 0x360) != 0) {
            iVar12 = GoToTargetPoint();
            fVar5 = *(float *)(iVar6 + 0x360);
            if (fVar5 != 0.0) {
              *(undefined1 *)((int)fVar5 + 0x3b8) = 0;
              if (iVar12 == 0) {
                return fVar5;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar12 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 4);
      func_0x00e97d5c(&uStack_1a4,0xd,iVar6);
      (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
      *(undefined1 *)(iVar6 + 0x3b8) = 0;
      if (*(int *)(iVar6 + 0x360) == 0) goto LAB_0010da26;
      uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&uStack_1a4,0xd);
      (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
      if (*(int *)(iVar6 + 0x360) == 0) goto LAB_0010da26;
      iVar12 = 0x47;
      *(undefined1 *)(*(int *)(iVar6 + 0x360) + 0x3b8) = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar15 = GameApp::GetInstance(0,0);
      if ((iVar15 == 0) || (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 == 0))
      goto LAB_0010da26;
      fVar5 = (float)GameMode::IsMultiPlayer(iVar15,0);
      if (fVar5 != 1.4013e-45) {
        return fVar5;
      }
      if (*(int *)(iVar6 + 0xc) == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar6 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_1c8,*(int *)(iVar6 + 0xc),0);
      puVar11 = PTR_DAT_0127cac0;
      uVar16 = *(undefined1 *)(iVar6 + 0x35c);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar7,(int)sVar2,0x47,uStack_1c8,uStack_1c4,uStack_1c0,uVar16,0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar15 = GameApp::GetInstance(0,0);
      if ((iVar15 == 0) || (iVar15 = GameApp::GetNetworkManager(iVar15,0), iVar15 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar15,uVar7,0);
      iVar10 = *(int *)(iVar6 + 0x360);
      iVar15 = extraout_r1_00;
      if (iVar10 != 0) {
        iVar15 = *(int *)(iVar10 + 0xc);
      }
      if (iVar10 == 0 || iVar15 == 0) goto LAB_0010da26;
      uVar1 = *(ushort *)(iVar10 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_1d4,iVar15,0);
      if (*(int *)(iVar6 + 0x360) == 0) goto LAB_0010da26;
      uVar16 = *(undefined1 *)(*(int *)(iVar6 + 0x360) + 0x35c);
      iVar6 = func_0x00e919f4(*(undefined4 *)puVar11);
      EnemyStateRequest::_ctor
                (iVar6,(int)(short)uVar1,iVar12,uStack_1d4,uStack_1d0,uStack_1cc,uVar16,0);
      iVar12 = GameApp::GetInstance(0,0);
      if (iVar12 == 0) goto LAB_0010da26;
      iVar12 = GameApp::GetNetworkManager(iVar12,0);
      if (iVar12 != 0) goto LAB_0010d79e;
      iVar12 = func_0x00e899f0();
      uVar14 = extraout_r2;
      piVar13 = (int *)(uint)uVar1;
LAB_0010d9f6:
      if ((uVar14 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar12 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar12 = *piVar13;
        }
      }
    }
    else {
LAB_0010d38c:
      if (*(int *)(iVar6 + 0x68) == 0) goto LAB_0010da26;
      Player::GetUserID(*(int *)(iVar6 + 0x68),0);
      fVar5 = (float)Mantis::GetLandingTimeDuration(iVar6,0);
      fVar9 = (float)Mantis::get_MaxGroundTime(iVar6,0);
      if (fVar9 <= fVar5) goto LAB_0010d684;
      fVar5 = (float)Mantis::GetGroundIdleDuration(iVar6,0);
      fVar9 = (float)Mantis::get_MaxGroundIdleTime(iVar6,0);
      if (fVar5 <= fVar9) {
        return fVar9;
      }
      func_0x00e97d5c(&uStack_1a4,0x1b,iVar6);
      fVar5 = (float)(*(code *)*puStack_1a0)(uStack_1a4);
      if (*(float *)(iVar6 + 0x98) <= fVar5) goto LAB_0010d66a;
      puVar11 = (undefined *)Enemy::GetNearestPlayer(iVar6);
      Enemy::ChangeTargetPlayer(iVar6,puVar11);
      func_0x00e97d5c(&uStack_1a4,0x1c,iVar6);
      fVar5 = (float)(*(code *)*puStack_1a0)(uStack_1a4);
      if (*(float *)(iVar6 + 0x280) <= fVar5) {
        iVar15 = UnityEngine.Random::Range(0,0,100,0);
        iVar10 = Mantis::get_Probability4(iVar6,0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar12 = *(int *)PTR_DAT_0127d7ec;
        uVar14 = *(ushort *)(iVar12 + 0xac) & 0x100;
        piVar13 = (int *)PTR_DAT_0127d7ec;
        if (iVar15 < iVar10) {
          if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x30);
          func_0x00e97d5c(&uStack_1a4,0xd,iVar6);
          (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
          uVar16 = 0xb;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar12 = *(int *)PTR_DAT_0127d7ec;
      piVar13 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar12 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x2c);
    func_0x00e97d5c(&uStack_1a4,0xd,iVar6);
    (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
    uVar16 = 0xc;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer(iVar6,puVar11);
    func_0x00e97d5c(&uStack_1a4,0x18,iVar6);
    (*(code *)*puStack_1a0)(uStack_1a4);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
      fVar5 = (float)GameMode::IsMultiPlayer(iVar12,0);
      if (fVar5 != 1.4013e-45) {
        return fVar5;
      }
      if (*(int *)(iVar6 + 0xc) != 0) {
        sVar2 = *(short *)(iVar6 + 0x1e8);
        UnityEngine.Transform::get_position(&uStack_1e0,*(int *)(iVar6 + 0xc),0);
        iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        EnemyStateRequest::_ctor(iVar6,(int)sVar2,uVar16,uStack_1e0,uStack_1dc,uStack_1d8,puVar11,0)
        ;
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar12 = GameApp::GetInstance(0,0);
        if ((iVar12 != 0) && (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 != 0)) {
LAB_0010d79e:
          fVar5 = (float)NetworkManager::SendRequest(iVar12,iVar6,0);
          return fVar5;
        }
      }
    }
  }
  else {
    if (*(int *)(iVar6 + 0x360) == 0) {
      return (float)(uint)*(byte *)(iVar6 + 0x3b8);
    }
    iVar15 = *(int *)(*(int *)(iVar6 + 0x360) + 0x94);
    iVar12 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar3;
    }
    puVar11 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (iVar15 == *(int *)(*(int *)(iVar12 + 0x50) + 4)) {
      iVar12 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 4);
      func_0x00e97d5c(&uStack_1a4,0xd,iVar6);
      (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
      *(undefined1 *)(iVar6 + 0x3b8) = 0;
      if (*(int *)(iVar6 + 0x360) != 0) {
        uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&uStack_1a4,0xd);
        (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
        if (*(int *)(iVar6 + 0x360) != 0) {
          iVar12 = 0x47;
          *(undefined1 *)(*(int *)(iVar6 + 0x360) + 0x3b8) = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (*(int *)(iVar6 + 0x360) != 0) {
      iVar15 = *(int *)(*(int *)(iVar6 + 0x360) + 0x94);
      iVar12 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar11;
      }
      puVar11 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (iVar15 != *(int *)(*(int *)(iVar12 + 0x50) + 4)) {
        if (*(int *)(iVar6 + 0x360) != 0) {
          fVar5 = *(float *)(*(int *)(iVar6 + 0x360) + 0x94);
          iVar12 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar9 = *(float *)(*(int *)(iVar12 + 0x50) + 0x14);
          if (fVar5 != fVar9) {
            return fVar9;
          }
          iVar12 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 4);
          func_0x00e97d5c(&uStack_1a4,0xd,iVar6);
          (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
          *(undefined1 *)(iVar6 + 0x3b8) = 0;
          if (*(int *)(iVar6 + 0x360) != 0) {
            uVar7 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(&uStack_1a4,0xd);
            (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
            if (*(int *)(iVar6 + 0x360) != 0) {
              *(undefined1 *)(*(int *)(iVar6 + 0x360) + 0x3b8) = 0;
              func_0x00e97d5c(&uStack_1a4,0x3c);
              (*(code *)*puStack_1a0)(uStack_1a4);
              iVar12 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar12 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar11;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 4);
      func_0x00e97d5c(&uStack_1a4,0xd,iVar6);
      (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
      *(undefined1 *)(iVar6 + 0x3b8) = 0;
      if (*(int *)(iVar6 + 0x360) == 0) goto LAB_0010da26;
      iVar12 = GoToTargetPoint();
      fVar5 = *(float *)(iVar6 + 0x360);
      if (fVar5 == 0.0) goto LAB_0010da2a;
      *(undefined1 *)((int)fVar5 + 0x3b8) = 0;
      if (iVar12 == 0) {
        return fVar5;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar15 = GameApp::GetInstance(0,0);
      if ((iVar15 == 0) || (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 == 0))
      goto LAB_0010da26;
      fVar5 = (float)GameMode::IsMultiPlayer(iVar15,0);
      if (fVar5 != 1.4013e-45) {
        return fVar5;
      }
      if (*(int *)(iVar6 + 0xc) == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar6 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_1b0,*(int *)(iVar6 + 0xc),0);
      puVar11 = PTR_DAT_0127cac0;
      uVar16 = *(undefined1 *)(iVar6 + 0x35c);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar7,(int)sVar2,0x47,uStack_1b0,uStack_1ac,uStack_1a8,uVar16,0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar15 = GameApp::GetInstance(0,0);
      if ((iVar15 == 0) || (iVar15 = GameApp::GetNetworkManager(iVar15,0), iVar15 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar15,uVar7,0);
      iVar10 = *(int *)(iVar6 + 0x360);
      iVar15 = extraout_r1;
      if (iVar10 != 0) {
        iVar15 = *(int *)(iVar10 + 0xc);
      }
      if (iVar10 == 0 || iVar15 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar10 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_1bc,iVar15,0);
      if (*(int *)(iVar6 + 0x360) == 0) goto LAB_0010da26;
      uVar16 = *(undefined1 *)(*(int *)(iVar6 + 0x360) + 0x35c);
      iVar6 = func_0x00e919f4(*(undefined4 *)puVar11);
      EnemyStateRequest::_ctor(iVar6,(int)sVar2,iVar12,uStack_1bc,uStack_1b8,uStack_1b4,uVar16,0);
      iVar12 = GameApp::GetInstance(0,0);
      if (iVar12 == 0) goto LAB_0010da26;
      iVar12 = GameApp::GetNetworkManager(iVar12,0);
      if (iVar12 != 0) goto LAB_0010d79e;
      fVar5 = (float)func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if ((fVar5 < *(float *)(iVar6 + 0x2b8)) || (*(char *)(iVar6 + 0x3ac) == '\0')) {
        iVar12 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 8);
        func_0x00e97d5c(&uStack_1a4,0xd,iVar6);
        (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
        EnemyBoss::SetCatchingTimeNow(iVar6,0);
        puVar11 = (undefined *)Enemy::GetNearestPlayer(iVar6);
        uVar16 = 10;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar12 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar3;
        }
        uVar16 = 0xd;
        uVar7 = **(undefined4 **)(iVar12 + 0x50);
        func_0x00e97d5c(&uStack_1a4,0xd,iVar6);
        (*(code *)*puStack_1a0)(uStack_1a4,uVar7);
        puVar11 = (undefined *)Enemy::GetFarthestPlayer(iVar6);
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar6 = func_0x00e899f0();
  return *(float *)(iVar6 + 0xc);
}



// uint8_t CoopMantis__GoToTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108c84

float CoopMantis::GoToTargetPoint(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  undefined *puVar11;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r2;
  int iVar12;
  int *piVar13;
  undefined4 unaff_r6;
  uint uVar14;
  int iVar15;
  undefined1 uVar16;
  undefined4 unaff_r10;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  ulonglong uStack_e0;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [12];
  ulonglong uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  int iStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 **ppuStack_a8;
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
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 auStack_28 [3];
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cfa4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar5;
    cRam0141cfa4 = '\x01';
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position(auStack_28,*(int *)(param_1 + 0xc),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_34,*(int *)(param_1 + 0xc),0);
      uStack_3c = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_50 = 0;
      UnityEngine.Vector3::_ctor(&uStack_40,auStack_28[0],0,uStack_30);
      iVar12 = *(int *)(param_1 + 0x37c);
      if (iVar12 != 0) {
        uVar14 = *(uint *)(param_1 + 0x35c);
        if (*(uint *)(iVar12 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar12 = iVar12 + uVar14 * 0xc;
        unaff_r6 = *(undefined4 *)(iVar12 + 0x10);
        uStack_4c = *(undefined4 *)(iVar12 + 0x14);
        uStack_48 = *(undefined4 *)(iVar12 + 0x18);
        uStack_44 = 0;
        uStack_50 = unaff_r6;
        fVar6 = (float)UnityEngine.Vector3::Distance(0,uStack_40,uStack_3c,uStack_38);
        puVar3 = PTR_DAT_0127d6c8;
        iVar12 = *(int *)PTR_DAT_0127d6c8;
        if (fVar6 < *(float *)(param_1 + 0x38c)) {
          if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 8);
          func_0x00e97d5c(&uStack_1c,0xd,param_1);
          (*(code *)*puStack_18)(uStack_1c,uVar5);
          uVar5 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(param_1 + 0x380) = uVar5;
          bVar4 = 0x48;
LAB_0010cdea:
          return (float)(uint)bVar4;
        }
        if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar3;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_1c,0xd,param_1);
        (*(code *)*puStack_18)(uStack_1c,uVar5);
        iVar12 = *(int *)(param_1 + 0x37c);
        if (iVar12 != 0) {
          uVar14 = *(uint *)(param_1 + 0x35c);
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = iVar12 + uVar14 * 0xc;
          uStack_50 = 0;
          Mantis::set_DiveTargetPos
                    (param_1,*(undefined4 *)(iVar12 + 0x10),*(undefined4 *)(iVar12 + 0x14),
                     *(undefined4 *)(iVar12 + 0x18));
          bVar4 = 0x4b;
          goto LAB_0010cdea;
        }
      }
    }
  }
  iVar12 = func_0x00e899f0();
  uStack_54 = 0x10cdf5;
  piVar13 = (int *)0x141cfa8;
  puStack_58 = auStack_28 + 8;
  if (cRam0141cfa8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar5;
    cRam0141cfa8 = '\x01';
  }
  if (*(int *)(iVar12 + 8) != 0) {
    piVar7 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar12 + 8),0);
    piVar13 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127ca48)) {
      piVar13 = piVar7;
    }
    iVar8 = UnityEngine.Object::op_Inequality(0,piVar13,0,0);
    if (iVar8 != 1) {
LAB_0010ceda:
      fVar6 = (float)EnemyBoss::PlaySoundSingle(iVar12,*(undefined4 *)PTR_DAT_0127da20,0);
      return fVar6;
    }
    if (*(int *)(iVar12 + 0xc) != 0) {
      unaff_r10 = 0;
      UnityEngine.Transform::get_forward(&uStack_7c,*(int *)(iVar12 + 0xc),0);
      uStack_9c = *(undefined4 *)(iVar12 + 0x2d0);
      uStack_98 = 0;
      uStack_a0 = uStack_74;
      UnityEngine.Vector3::op_Multiply(uStack_9c,&uStack_88,0,uStack_7c,uStack_78);
      uStack_9c = UnityEngine.Time::get_deltaTime(0,0);
      uStack_a0 = uStack_80;
      uStack_98 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_94,0,uStack_88,uStack_84);
      unaff_r6 = uStack_80;
      if (piVar13 != (int *)0x0) {
        uStack_a0 = 0;
        UnityEngine.CharacterController::Move(piVar13,uStack_94,uStack_90,uStack_8c);
        goto LAB_0010ceda;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_a4 = 0x10cefd;
  uStack_c8 = 0;
  uStack_c0 = 0;
  iVar15 = *(int *)(iVar8 + 0x37c);
  uStack_b8 = unaff_r10;
  iStack_b4 = iVar12;
  piStack_b0 = piVar13;
  uStack_ac = unaff_r6;
  ppuStack_a8 = &puStack_58;
  if (iVar15 != 0) {
    uVar14 = *(uint *)(iVar8 + 0x35c);
    if (*(uint *)(iVar15 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_d4,*(int *)(iVar8 + 0xc),0);
      iVar15 = iVar15 + uVar14 * 0xc;
      UnityEngine.Vector3::op_Subtraction
                (&uStack_e0,0,*(undefined4 *)(iVar15 + 0x10),*(undefined4 *)(iVar15 + 0x14));
      uStack_c0 = uStack_d8;
      uStack_c8 = uStack_e0 & 0xffffffff;
      fVar6 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_c8,0);
      if (fVar6 < 9.0) {
        *(undefined4 *)(iVar8 + 0x358) = *(undefined4 *)(iVar8 + 0x35c);
      }
      return (float)(uint)(fVar6 < 9.0);
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141cfac == '\0') {
    uVar5 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)(iVar12 + 0x3b9) != '\0') {
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_124,0xd,iVar12);
    (*(code *)*puStack_120)(uStack_124,uVar5);
    func_0x00e97d5c(&uStack_124,0x36,iVar12);
    fVar6 = (float)(*(code *)*puStack_120)(uStack_124);
    return fVar6;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_0010da26;
  iVar8 = Lobby::get_IsMasterPlayer(iVar8,0);
  if (iVar8 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0010da26;
    fVar6 = (float)GameMode::IsSingle(iVar8,0);
    if (fVar6 != 1.4013e-45) {
      return fVar6;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if ((float)(uint)*(byte *)(iVar12 + 0x3b8) == 0.0) {
    if (*(char *)(iVar12 + 0x3ac) == '\0') {
      func_0x00e97d5c(&uStack_124,0x38,iVar12);
      fVar6 = (float)(*(code *)*puStack_120)(uStack_124);
      if (fVar6 <= *(float *)(iVar12 + 0x390)) goto LAB_0010d38c;
      *(float *)(iVar12 + 0x3b0) = *(float *)(iVar12 + 0x3a0);
      puVar3 = PTR_DAT_0127cac4;
      iVar8 = *(int *)(iVar12 + 0x360);
      if (iVar8 == 0) {
        return *(float *)(iVar12 + 0x3a0);
      }
      *(undefined4 *)(iVar8 + 0x3b0) = *(undefined4 *)(iVar8 + 0x3a0);
      iVar15 = *(int *)puVar3;
      iVar8 = *(int *)(iVar8 + 0x94);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar3;
      }
      puVar11 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (iVar8 != *(int *)(*(int *)(iVar15 + 0x50) + 4)) {
        if (*(int *)(iVar12 + 0x360) != 0) {
          fVar6 = *(float *)(*(int *)(iVar12 + 0x360) + 0x94);
          iVar8 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar11;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar9 = *(float *)(*(int *)(iVar8 + 0x50) + 4);
          if (fVar6 != fVar9) {
            return fVar9;
          }
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(&uStack_124,0xd,iVar12);
          (*(code *)*puStack_120)(uStack_124,uVar5);
          *(undefined1 *)(iVar12 + 0x3b8) = 0;
          if (*(int *)(iVar12 + 0x360) != 0) {
            iVar8 = GoToTargetPoint();
            fVar6 = *(float *)(iVar12 + 0x360);
            if (fVar6 != 0.0) {
              *(undefined1 *)((int)fVar6 + 0x3b8) = 0;
              if (iVar8 == 0) {
                return fVar6;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&uStack_124,0xd,iVar12);
      (*(code *)*puStack_120)(uStack_124,uVar5);
      *(undefined1 *)(iVar12 + 0x3b8) = 0;
      if (*(int *)(iVar12 + 0x360) == 0) goto LAB_0010da26;
      uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&uStack_124,0xd);
      (*(code *)*puStack_120)(uStack_124,uVar5);
      if (*(int *)(iVar12 + 0x360) == 0) goto LAB_0010da26;
      iVar8 = 0x47;
      *(undefined1 *)(*(int *)(iVar12 + 0x360) + 0x3b8) = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar15 = GameApp::GetInstance(0,0);
      if ((iVar15 == 0) || (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 == 0))
      goto LAB_0010da26;
      fVar6 = (float)GameMode::IsMultiPlayer(iVar15,0);
      if (fVar6 != 1.4013e-45) {
        return fVar6;
      }
      if (*(int *)(iVar12 + 0xc) == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar12 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_148,*(int *)(iVar12 + 0xc),0);
      puVar11 = PTR_DAT_0127cac0;
      uVar16 = *(undefined1 *)(iVar12 + 0x35c);
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar5,(int)sVar2,0x47,uStack_148,uStack_144,uStack_140,uVar16,0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar15 = GameApp::GetInstance(0,0);
      if ((iVar15 == 0) || (iVar15 = GameApp::GetNetworkManager(iVar15,0), iVar15 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar15,uVar5,0);
      iVar10 = *(int *)(iVar12 + 0x360);
      iVar15 = extraout_r1_00;
      if (iVar10 != 0) {
        iVar15 = *(int *)(iVar10 + 0xc);
      }
      if (iVar10 == 0 || iVar15 == 0) goto LAB_0010da26;
      uVar1 = *(ushort *)(iVar10 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_154,iVar15,0);
      if (*(int *)(iVar12 + 0x360) == 0) goto LAB_0010da26;
      uVar16 = *(undefined1 *)(*(int *)(iVar12 + 0x360) + 0x35c);
      iVar12 = func_0x00e919f4(*(undefined4 *)puVar11);
      EnemyStateRequest::_ctor
                (iVar12,(int)(short)uVar1,iVar8,uStack_154,uStack_150,uStack_14c,uVar16,0);
      iVar8 = GameApp::GetInstance(0,0);
      if (iVar8 == 0) goto LAB_0010da26;
      iVar8 = GameApp::GetNetworkManager(iVar8,0);
      if (iVar8 != 0) goto LAB_0010d79e;
      iVar8 = func_0x00e899f0();
      uVar14 = extraout_r2;
      piVar13 = (int *)(uint)uVar1;
LAB_0010d9f6:
      if ((uVar14 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar8 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar8 = *piVar13;
        }
      }
    }
    else {
LAB_0010d38c:
      if (*(int *)(iVar12 + 0x68) == 0) goto LAB_0010da26;
      Player::GetUserID(*(int *)(iVar12 + 0x68),0);
      fVar6 = (float)Mantis::GetLandingTimeDuration(iVar12,0);
      fVar9 = (float)Mantis::get_MaxGroundTime(iVar12,0);
      if (fVar9 <= fVar6) goto LAB_0010d684;
      fVar6 = (float)Mantis::GetGroundIdleDuration(iVar12,0);
      fVar9 = (float)Mantis::get_MaxGroundIdleTime(iVar12,0);
      if (fVar6 <= fVar9) {
        return fVar9;
      }
      func_0x00e97d5c(&uStack_124,0x1b,iVar12);
      fVar6 = (float)(*(code *)*puStack_120)(uStack_124);
      if (*(float *)(iVar12 + 0x98) <= fVar6) goto LAB_0010d66a;
      puVar11 = (undefined *)Enemy::GetNearestPlayer(iVar12);
      Enemy::ChangeTargetPlayer(iVar12,puVar11);
      func_0x00e97d5c(&uStack_124,0x1c,iVar12);
      fVar6 = (float)(*(code *)*puStack_120)(uStack_124);
      if (*(float *)(iVar12 + 0x280) <= fVar6) {
        iVar15 = UnityEngine.Random::Range(0,0,100,0);
        iVar10 = Mantis::get_Probability4(iVar12,0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        uVar14 = *(ushort *)(iVar8 + 0xac) & 0x100;
        piVar13 = (int *)PTR_DAT_0127d7ec;
        if (iVar15 < iVar10) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x30);
          func_0x00e97d5c(&uStack_124,0xd,iVar12);
          (*(code *)*puStack_120)(uStack_124,uVar5);
          uVar16 = 0xb;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      piVar13 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar8 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
    func_0x00e97d5c(&uStack_124,0xd,iVar12);
    (*(code *)*puStack_120)(uStack_124,uVar5);
    uVar16 = 0xc;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer(iVar12,puVar11);
    func_0x00e97d5c(&uStack_124,0x18,iVar12);
    (*(code *)*puStack_120)(uStack_124);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
      fVar6 = (float)GameMode::IsMultiPlayer(iVar8,0);
      if (fVar6 != 1.4013e-45) {
        return fVar6;
      }
      if (*(int *)(iVar12 + 0xc) != 0) {
        sVar2 = *(short *)(iVar12 + 0x1e8);
        UnityEngine.Transform::get_position(&uStack_160,*(int *)(iVar12 + 0xc),0);
        iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        EnemyStateRequest::_ctor
                  (iVar12,(int)sVar2,uVar16,uStack_160,uStack_15c,uStack_158,puVar11,0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
LAB_0010d79e:
          fVar6 = (float)NetworkManager::SendRequest(iVar8,iVar12,0);
          return fVar6;
        }
      }
    }
  }
  else {
    if (*(int *)(iVar12 + 0x360) == 0) {
      return (float)(uint)*(byte *)(iVar12 + 0x3b8);
    }
    iVar15 = *(int *)(*(int *)(iVar12 + 0x360) + 0x94);
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    puVar11 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (iVar15 == *(int *)(*(int *)(iVar8 + 0x50) + 4)) {
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&uStack_124,0xd,iVar12);
      (*(code *)*puStack_120)(uStack_124,uVar5);
      *(undefined1 *)(iVar12 + 0x3b8) = 0;
      if (*(int *)(iVar12 + 0x360) != 0) {
        uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&uStack_124,0xd);
        (*(code *)*puStack_120)(uStack_124,uVar5);
        if (*(int *)(iVar12 + 0x360) != 0) {
          iVar8 = 0x47;
          *(undefined1 *)(*(int *)(iVar12 + 0x360) + 0x3b8) = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (*(int *)(iVar12 + 0x360) != 0) {
      iVar15 = *(int *)(*(int *)(iVar12 + 0x360) + 0x94);
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar11;
      }
      puVar11 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (iVar15 != *(int *)(*(int *)(iVar8 + 0x50) + 4)) {
        if (*(int *)(iVar12 + 0x360) != 0) {
          fVar6 = *(float *)(*(int *)(iVar12 + 0x360) + 0x94);
          iVar8 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar9 = *(float *)(*(int *)(iVar8 + 0x50) + 0x14);
          if (fVar6 != fVar9) {
            return fVar9;
          }
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(&uStack_124,0xd,iVar12);
          (*(code *)*puStack_120)(uStack_124,uVar5);
          *(undefined1 *)(iVar12 + 0x3b8) = 0;
          if (*(int *)(iVar12 + 0x360) != 0) {
            uVar5 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(&uStack_124,0xd);
            (*(code *)*puStack_120)(uStack_124,uVar5);
            if (*(int *)(iVar12 + 0x360) != 0) {
              *(undefined1 *)(*(int *)(iVar12 + 0x360) + 0x3b8) = 0;
              func_0x00e97d5c(&uStack_124,0x3c);
              (*(code *)*puStack_120)(uStack_124);
              iVar8 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar11;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&uStack_124,0xd,iVar12);
      (*(code *)*puStack_120)(uStack_124,uVar5);
      *(undefined1 *)(iVar12 + 0x3b8) = 0;
      if (*(int *)(iVar12 + 0x360) == 0) goto LAB_0010da26;
      iVar8 = GoToTargetPoint();
      fVar6 = *(float *)(iVar12 + 0x360);
      if (fVar6 == 0.0) goto LAB_0010da2a;
      *(undefined1 *)((int)fVar6 + 0x3b8) = 0;
      if (iVar8 == 0) {
        return fVar6;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar15 = GameApp::GetInstance(0,0);
      if ((iVar15 == 0) || (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 == 0))
      goto LAB_0010da26;
      fVar6 = (float)GameMode::IsMultiPlayer(iVar15,0);
      if (fVar6 != 1.4013e-45) {
        return fVar6;
      }
      if (*(int *)(iVar12 + 0xc) == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar12 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_130,*(int *)(iVar12 + 0xc),0);
      puVar11 = PTR_DAT_0127cac0;
      uVar16 = *(undefined1 *)(iVar12 + 0x35c);
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar5,(int)sVar2,0x47,uStack_130,uStack_12c,uStack_128,uVar16,0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar15 = GameApp::GetInstance(0,0);
      if ((iVar15 == 0) || (iVar15 = GameApp::GetNetworkManager(iVar15,0), iVar15 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar15,uVar5,0);
      iVar10 = *(int *)(iVar12 + 0x360);
      iVar15 = extraout_r1;
      if (iVar10 != 0) {
        iVar15 = *(int *)(iVar10 + 0xc);
      }
      if (iVar10 == 0 || iVar15 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar10 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_13c,iVar15,0);
      if (*(int *)(iVar12 + 0x360) == 0) goto LAB_0010da26;
      uVar16 = *(undefined1 *)(*(int *)(iVar12 + 0x360) + 0x35c);
      iVar12 = func_0x00e919f4(*(undefined4 *)puVar11);
      EnemyStateRequest::_ctor(iVar12,(int)sVar2,iVar8,uStack_13c,uStack_138,uStack_134,uVar16,0);
      iVar8 = GameApp::GetInstance(0,0);
      if (iVar8 == 0) goto LAB_0010da26;
      iVar8 = GameApp::GetNetworkManager(iVar8,0);
      if (iVar8 != 0) goto LAB_0010d79e;
      fVar6 = (float)func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if ((fVar6 < *(float *)(iVar12 + 0x2b8)) || (*(char *)(iVar12 + 0x3ac) == '\0')) {
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
        func_0x00e97d5c(&uStack_124,0xd,iVar12);
        (*(code *)*puStack_120)(uStack_124,uVar5);
        EnemyBoss::SetCatchingTimeNow(iVar12,0);
        puVar11 = (undefined *)Enemy::GetNearestPlayer(iVar12);
        uVar16 = 10;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        uVar16 = 0xd;
        uVar5 = **(undefined4 **)(iVar8 + 0x50);
        func_0x00e97d5c(&uStack_124,0xd,iVar12);
        (*(code *)*puStack_120)(uStack_124,uVar5);
        puVar11 = (undefined *)Enemy::GetFarthestPlayer(iVar12);
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar12 = func_0x00e899f0();
  return *(float *)(iVar12 + 0xc);
}



// void CoopMantis__CoopFly (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108df4

float CoopMantis::CoopFly(int param_1)

{
  undefined1 *puVar1;
  ushort uVar2;
  short sVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  undefined *puVar11;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r2;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined1 uVar16;
  undefined4 unaff_r10;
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
  undefined4 *puStack_d0;
  ulonglong uStack_90;
  undefined4 uStack_88;
  undefined1 auStack_84 [12];
  ulonglong uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  int *piStack_60;
  undefined1 *puStack_58;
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
  undefined4 uStack_24;
  
  puVar1 = auStack_84 + 0x7c;
  piVar13 = (int *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar5;
    cRam0141cfa8 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    piVar6 = (int *)UnityEngine.GameObject::get_collider(*(int *)(param_1 + 8),0);
    piVar13 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127ca48)) {
      piVar13 = piVar6;
    }
    iVar7 = UnityEngine.Object::op_Inequality(0,piVar13,0,0);
    if (iVar7 != 1) {
LAB_0010ceda:
      fVar8 = (float)EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127da20,0);
      return fVar8;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      unaff_r10 = 0;
      UnityEngine.Transform::get_forward(&uStack_2c,*(int *)(param_1 + 0xc),0);
      uStack_4c = *(undefined4 *)(param_1 + 0x2d0);
      uStack_48 = 0;
      uStack_50 = uStack_24;
      UnityEngine.Vector3::op_Multiply(uStack_4c,&uStack_38,0,uStack_2c,uStack_28);
      uStack_4c = UnityEngine.Time::get_deltaTime(0,0);
      uStack_50 = uStack_30;
      uStack_48 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_44,0,uStack_38,uStack_34);
      if (piVar13 != (int *)0x0) {
        uStack_50 = 0;
        UnityEngine.CharacterController::Move(piVar13,uStack_44,uStack_40,uStack_3c);
        goto LAB_0010ceda;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_54 = 0x10cefd;
  uStack_78 = 0;
  uStack_70 = 0;
  iVar15 = *(int *)(iVar7 + 0x37c);
  uStack_68 = unaff_r10;
  iStack_64 = param_1;
  piStack_60 = piVar13;
  puStack_58 = puVar1;
  if (iVar15 != 0) {
    uVar12 = *(uint *)(iVar7 + 0x35c);
    if (*(uint *)(iVar15 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar7 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_84,*(int *)(iVar7 + 0xc),0);
      iVar15 = iVar15 + uVar12 * 0xc;
      UnityEngine.Vector3::op_Subtraction
                (&uStack_90,0,*(undefined4 *)(iVar15 + 0x10),*(undefined4 *)(iVar15 + 0x14));
      uStack_70 = uStack_88;
      uStack_78 = uStack_90 & 0xffffffff;
      fVar8 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_78,0);
      if (fVar8 < 9.0) {
        *(undefined4 *)(iVar7 + 0x358) = *(undefined4 *)(iVar7 + 0x35c);
      }
      return (float)(uint)(fVar8 < 9.0);
    }
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141cfac == '\0') {
    uVar5 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141cfac = '\x01';
  }
  puVar4 = PTR_DAT_0127d7ec;
  if (*(char *)(iVar7 + 0x3b9) != '\0') {
    iVar15 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar4;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_d4,0xd,iVar7);
    (*(code *)*puStack_d0)(uStack_d4,uVar5);
    func_0x00e97d5c(&uStack_d4,0x36,iVar7);
    fVar8 = (float)(*(code *)*puStack_d0)(uStack_d4);
    return fVar8;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar15 = Lobby::GetInstance(0,0);
  if (iVar15 == 0) goto LAB_0010da26;
  iVar15 = Lobby::get_IsMasterPlayer(iVar15,0);
  if (iVar15 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar15 = GameApp::GetInstance(0,0);
    if ((iVar15 == 0) || (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 == 0)) goto LAB_0010da26;
    fVar8 = (float)GameMode::IsSingle(iVar15,0);
    if (fVar8 != 1.4013e-45) {
      return fVar8;
    }
  }
  puVar4 = PTR_DAT_0127cac4;
  if ((float)(uint)*(byte *)(iVar7 + 0x3b8) == 0.0) {
    if (*(char *)(iVar7 + 0x3ac) == '\0') {
      func_0x00e97d5c(&uStack_d4,0x38,iVar7);
      fVar8 = (float)(*(code *)*puStack_d0)(uStack_d4);
      if (fVar8 <= *(float *)(iVar7 + 0x390)) goto LAB_0010d38c;
      *(float *)(iVar7 + 0x3b0) = *(float *)(iVar7 + 0x3a0);
      puVar4 = PTR_DAT_0127cac4;
      iVar15 = *(int *)(iVar7 + 0x360);
      if (iVar15 == 0) {
        return *(float *)(iVar7 + 0x3a0);
      }
      *(undefined4 *)(iVar15 + 0x3b0) = *(undefined4 *)(iVar15 + 0x3a0);
      iVar14 = *(int *)puVar4;
      iVar15 = *(int *)(iVar15 + 0x94);
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar4;
      }
      puVar11 = PTR_DAT_0127d7ec;
      puVar4 = PTR_DAT_0127d6c8;
      if (iVar15 != *(int *)(*(int *)(iVar14 + 0x50) + 4)) {
        if (*(int *)(iVar7 + 0x360) != 0) {
          fVar8 = *(float *)(*(int *)(iVar7 + 0x360) + 0x94);
          iVar15 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar11;
          }
          puVar4 = PTR_DAT_0127d6c8;
          fVar9 = *(float *)(*(int *)(iVar15 + 0x50) + 4);
          if (fVar8 != fVar9) {
            return fVar9;
          }
          iVar15 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar4;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 4);
          func_0x00e97d5c(&uStack_d4,0xd,iVar7);
          (*(code *)*puStack_d0)(uStack_d4,uVar5);
          *(undefined1 *)(iVar7 + 0x3b8) = 0;
          if (*(int *)(iVar7 + 0x360) != 0) {
            iVar15 = GoToTargetPoint();
            fVar8 = *(float *)(iVar7 + 0x360);
            if (fVar8 != 0.0) {
              *(undefined1 *)((int)fVar8 + 0x3b8) = 0;
              if (iVar15 == 0) {
                return fVar8;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar15 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar4;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 4);
      func_0x00e97d5c(&uStack_d4,0xd,iVar7);
      (*(code *)*puStack_d0)(uStack_d4,uVar5);
      *(undefined1 *)(iVar7 + 0x3b8) = 0;
      if (*(int *)(iVar7 + 0x360) == 0) goto LAB_0010da26;
      uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
      func_0x00e97d5c(&uStack_d4,0xd);
      (*(code *)*puStack_d0)(uStack_d4,uVar5);
      if (*(int *)(iVar7 + 0x360) == 0) goto LAB_0010da26;
      iVar15 = 0x47;
      *(undefined1 *)(*(int *)(iVar7 + 0x360) + 0x3b8) = 0;
LAB_0010d8d0:
      puVar4 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar14 = GameApp::GetInstance(0,0);
      if ((iVar14 == 0) || (iVar14 = GameApp::GetGameMode(iVar14,0), iVar14 == 0))
      goto LAB_0010da26;
      fVar8 = (float)GameMode::IsMultiPlayer(iVar14,0);
      if (fVar8 != 1.4013e-45) {
        return fVar8;
      }
      if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0010da26;
      sVar3 = *(short *)(iVar7 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_f8,*(int *)(iVar7 + 0xc),0);
      puVar11 = PTR_DAT_0127cac0;
      uVar16 = *(undefined1 *)(iVar7 + 0x35c);
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar5,(int)sVar3,0x47,uStack_f8,uStack_f4,uStack_f0,uVar16,0);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar14 = GameApp::GetInstance(0,0);
      if ((iVar14 == 0) || (iVar14 = GameApp::GetNetworkManager(iVar14,0), iVar14 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar14,uVar5,0);
      iVar10 = *(int *)(iVar7 + 0x360);
      iVar14 = extraout_r1_00;
      if (iVar10 != 0) {
        iVar14 = *(int *)(iVar10 + 0xc);
      }
      if (iVar10 == 0 || iVar14 == 0) goto LAB_0010da26;
      uVar2 = *(ushort *)(iVar10 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_104,iVar14,0);
      if (*(int *)(iVar7 + 0x360) == 0) goto LAB_0010da26;
      uVar16 = *(undefined1 *)(*(int *)(iVar7 + 0x360) + 0x35c);
      iVar7 = func_0x00e919f4(*(undefined4 *)puVar11);
      EnemyStateRequest::_ctor
                (iVar7,(int)(short)uVar2,iVar15,uStack_104,uStack_100,uStack_fc,uVar16,0);
      iVar15 = GameApp::GetInstance(0,0);
      if (iVar15 == 0) goto LAB_0010da26;
      iVar15 = GameApp::GetNetworkManager(iVar15,0);
      if (iVar15 != 0) goto LAB_0010d79e;
      iVar15 = func_0x00e899f0();
      uVar12 = extraout_r2;
      piVar13 = (int *)(uint)uVar2;
LAB_0010d9f6:
      if ((uVar12 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar15 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar15 = *piVar13;
        }
      }
    }
    else {
LAB_0010d38c:
      if (*(int *)(iVar7 + 0x68) == 0) goto LAB_0010da26;
      Player::GetUserID(*(int *)(iVar7 + 0x68),0);
      fVar8 = (float)Mantis::GetLandingTimeDuration(iVar7,0);
      fVar9 = (float)Mantis::get_MaxGroundTime(iVar7,0);
      if (fVar9 <= fVar8) goto LAB_0010d684;
      fVar8 = (float)Mantis::GetGroundIdleDuration(iVar7,0);
      fVar9 = (float)Mantis::get_MaxGroundIdleTime(iVar7,0);
      if (fVar8 <= fVar9) {
        return fVar9;
      }
      func_0x00e97d5c(&uStack_d4,0x1b,iVar7);
      fVar8 = (float)(*(code *)*puStack_d0)(uStack_d4);
      if (*(float *)(iVar7 + 0x98) <= fVar8) goto LAB_0010d66a;
      puVar11 = (undefined *)Enemy::GetNearestPlayer(iVar7);
      Enemy::ChangeTargetPlayer(iVar7,puVar11);
      func_0x00e97d5c(&uStack_d4,0x1c,iVar7);
      fVar8 = (float)(*(code *)*puStack_d0)(uStack_d4);
      if (*(float *)(iVar7 + 0x280) <= fVar8) {
        iVar14 = UnityEngine.Random::Range(0,0,100,0);
        iVar10 = Mantis::get_Probability4(iVar7,0);
        puVar4 = PTR_DAT_0127d7ec;
        iVar15 = *(int *)PTR_DAT_0127d7ec;
        uVar12 = *(ushort *)(iVar15 + 0xac) & 0x100;
        piVar13 = (int *)PTR_DAT_0127d7ec;
        if (iVar14 < iVar10) {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar4;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x30);
          func_0x00e97d5c(&uStack_d4,0xd,iVar7);
          (*(code *)*puStack_d0)(uStack_d4,uVar5);
          uVar16 = 0xb;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar15 = *(int *)PTR_DAT_0127d7ec;
      piVar13 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar15 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x2c);
    func_0x00e97d5c(&uStack_d4,0xd,iVar7);
    (*(code *)*puStack_d0)(uStack_d4,uVar5);
    uVar16 = 0xc;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer(iVar7,puVar11);
    func_0x00e97d5c(&uStack_d4,0x18,iVar7);
    (*(code *)*puStack_d0)(uStack_d4);
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar15 = GameApp::GetInstance(0,0);
    if ((iVar15 != 0) && (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 != 0)) {
      fVar8 = (float)GameMode::IsMultiPlayer(iVar15,0);
      if (fVar8 != 1.4013e-45) {
        return fVar8;
      }
      if (*(int *)(iVar7 + 0xc) != 0) {
        sVar3 = *(short *)(iVar7 + 0x1e8);
        UnityEngine.Transform::get_position(&uStack_110,*(int *)(iVar7 + 0xc),0);
        iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        EnemyStateRequest::_ctor(iVar7,(int)sVar3,uVar16,uStack_110,uStack_10c,uStack_108,puVar11,0)
        ;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar15 = GameApp::GetInstance(0,0);
        if ((iVar15 != 0) && (iVar15 = GameApp::GetNetworkManager(iVar15,0), iVar15 != 0)) {
LAB_0010d79e:
          fVar8 = (float)NetworkManager::SendRequest(iVar15,iVar7,0);
          return fVar8;
        }
      }
    }
  }
  else {
    if (*(int *)(iVar7 + 0x360) == 0) {
      return (float)(uint)*(byte *)(iVar7 + 0x3b8);
    }
    iVar14 = *(int *)(*(int *)(iVar7 + 0x360) + 0x94);
    iVar15 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar4;
    }
    puVar11 = PTR_DAT_0127d7ec;
    puVar4 = PTR_DAT_0127d6c8;
    if (iVar14 == *(int *)(*(int *)(iVar15 + 0x50) + 4)) {
      iVar15 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar4;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 4);
      func_0x00e97d5c(&uStack_d4,0xd,iVar7);
      (*(code *)*puStack_d0)(uStack_d4,uVar5);
      *(undefined1 *)(iVar7 + 0x3b8) = 0;
      if (*(int *)(iVar7 + 0x360) != 0) {
        uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
        func_0x00e97d5c(&uStack_d4,0xd);
        (*(code *)*puStack_d0)(uStack_d4,uVar5);
        if (*(int *)(iVar7 + 0x360) != 0) {
          iVar15 = 0x47;
          *(undefined1 *)(*(int *)(iVar7 + 0x360) + 0x3b8) = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (*(int *)(iVar7 + 0x360) != 0) {
      iVar14 = *(int *)(*(int *)(iVar7 + 0x360) + 0x94);
      iVar15 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar11;
      }
      puVar11 = PTR_DAT_0127d6c8;
      puVar4 = PTR_DAT_0127d674;
      if (iVar14 != *(int *)(*(int *)(iVar15 + 0x50) + 4)) {
        if (*(int *)(iVar7 + 0x360) != 0) {
          fVar8 = *(float *)(*(int *)(iVar7 + 0x360) + 0x94);
          iVar15 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar4;
          }
          puVar4 = PTR_DAT_0127d6c8;
          fVar9 = *(float *)(*(int *)(iVar15 + 0x50) + 0x14);
          if (fVar8 != fVar9) {
            return fVar9;
          }
          iVar15 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar4;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 4);
          func_0x00e97d5c(&uStack_d4,0xd,iVar7);
          (*(code *)*puStack_d0)(uStack_d4,uVar5);
          *(undefined1 *)(iVar7 + 0x3b8) = 0;
          if (*(int *)(iVar7 + 0x360) != 0) {
            uVar5 = **(undefined4 **)(*(int *)puVar4 + 0x50);
            func_0x00e97d5c(&uStack_d4,0xd);
            (*(code *)*puStack_d0)(uStack_d4,uVar5);
            if (*(int *)(iVar7 + 0x360) != 0) {
              *(undefined1 *)(*(int *)(iVar7 + 0x360) + 0x3b8) = 0;
              func_0x00e97d5c(&uStack_d4,0x3c);
              (*(code *)*puStack_d0)(uStack_d4);
              iVar15 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar15 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar11;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 4);
      func_0x00e97d5c(&uStack_d4,0xd,iVar7);
      (*(code *)*puStack_d0)(uStack_d4,uVar5);
      *(undefined1 *)(iVar7 + 0x3b8) = 0;
      if (*(int *)(iVar7 + 0x360) == 0) goto LAB_0010da26;
      iVar15 = GoToTargetPoint();
      fVar8 = *(float *)(iVar7 + 0x360);
      if (fVar8 == 0.0) goto LAB_0010da2a;
      *(undefined1 *)((int)fVar8 + 0x3b8) = 0;
      if (iVar15 == 0) {
        return fVar8;
      }
LAB_0010d536:
      puVar4 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar14 = GameApp::GetInstance(0,0);
      if ((iVar14 == 0) || (iVar14 = GameApp::GetGameMode(iVar14,0), iVar14 == 0))
      goto LAB_0010da26;
      fVar8 = (float)GameMode::IsMultiPlayer(iVar14,0);
      if (fVar8 != 1.4013e-45) {
        return fVar8;
      }
      if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0010da26;
      sVar3 = *(short *)(iVar7 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_e0,*(int *)(iVar7 + 0xc),0);
      puVar11 = PTR_DAT_0127cac0;
      uVar16 = *(undefined1 *)(iVar7 + 0x35c);
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar5,(int)sVar3,0x47,uStack_e0,uStack_dc,uStack_d8,uVar16,0);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar14 = GameApp::GetInstance(0,0);
      if ((iVar14 == 0) || (iVar14 = GameApp::GetNetworkManager(iVar14,0), iVar14 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar14,uVar5,0);
      iVar10 = *(int *)(iVar7 + 0x360);
      iVar14 = extraout_r1;
      if (iVar10 != 0) {
        iVar14 = *(int *)(iVar10 + 0xc);
      }
      if (iVar10 == 0 || iVar14 == 0) goto LAB_0010da26;
      sVar3 = *(short *)(iVar10 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_ec,iVar14,0);
      if (*(int *)(iVar7 + 0x360) == 0) goto LAB_0010da26;
      uVar16 = *(undefined1 *)(*(int *)(iVar7 + 0x360) + 0x35c);
      iVar7 = func_0x00e919f4(*(undefined4 *)puVar11);
      EnemyStateRequest::_ctor(iVar7,(int)sVar3,iVar15,uStack_ec,uStack_e8,uStack_e4,uVar16,0);
      iVar15 = GameApp::GetInstance(0,0);
      if (iVar15 == 0) goto LAB_0010da26;
      iVar15 = GameApp::GetNetworkManager(iVar15,0);
      if (iVar15 != 0) goto LAB_0010d79e;
      fVar8 = (float)func_0x00e899f0();
LAB_0010d66a:
      puVar4 = PTR_DAT_0127cac4;
      if ((fVar8 < *(float *)(iVar7 + 0x2b8)) || (*(char *)(iVar7 + 0x3ac) == '\0')) {
        iVar15 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar4;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 8);
        func_0x00e97d5c(&uStack_d4,0xd,iVar7);
        (*(code *)*puStack_d0)(uStack_d4,uVar5);
        EnemyBoss::SetCatchingTimeNow(iVar7,0);
        puVar11 = (undefined *)Enemy::GetNearestPlayer(iVar7);
        uVar16 = 10;
      }
      else {
LAB_0010d684:
        puVar4 = PTR_DAT_0127d7ec;
        iVar15 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar4;
        }
        uVar16 = 0xd;
        uVar5 = **(undefined4 **)(iVar15 + 0x50);
        func_0x00e97d5c(&uStack_d4,0xd,iVar7);
        (*(code *)*puStack_d0)(uStack_d4,uVar5);
        puVar11 = (undefined *)Enemy::GetFarthestPlayer(iVar7);
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar7 = func_0x00e899f0();
  return *(float *)(iVar7 + 0xc);
}



// bool CoopMantis__CloseToTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108efc

float CoopMantis::CloseToTargetPoint(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined *puVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  undefined *puVar9;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r2;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined1 uVar14;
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
  undefined4 *puStack_80;
  ulonglong uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  ulonglong uStack_28;
  undefined4 uStack_20;
  
  uStack_28 = 0;
  uStack_20 = 0;
  iVar13 = *(int *)(param_1 + 0x37c);
  if (iVar13 != 0) {
    uVar10 = *(uint *)(param_1 + 0x35c);
    if (*(uint *)(iVar13 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_34,*(int *)(param_1 + 0xc),0);
      iVar13 = iVar13 + uVar10 * 0xc;
      UnityEngine.Vector3::op_Subtraction
                (&uStack_40,0,*(undefined4 *)(iVar13 + 0x10),*(undefined4 *)(iVar13 + 0x14));
      uStack_20 = uStack_38;
      uStack_28 = uStack_40 & 0xffffffff;
      fVar4 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_28,0);
      if (fVar4 < 9.0) {
        *(undefined4 *)(param_1 + 0x358) = *(undefined4 *)(param_1 + 0x35c);
      }
      return (float)(uint)(fVar4 < 9.0);
    }
  }
  iVar13 = func_0x00e899f0();
  if (cRam0141cfac == '\0') {
    uVar5 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)(iVar13 + 0x3b9) != '\0') {
    iVar6 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_84,0xd,iVar13);
    (*(code *)*puStack_80)(uStack_84,uVar5);
    func_0x00e97d5c(&uStack_84,0x36,iVar13);
    fVar4 = (float)(*(code *)*puStack_80)(uStack_84);
    return fVar4;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_0010da26;
  iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
  if (iVar6 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0010da26;
    fVar4 = (float)GameMode::IsSingle(iVar6,0);
    if (fVar4 != 1.4013e-45) {
      return fVar4;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if ((float)(uint)*(byte *)(iVar13 + 0x3b8) == 0.0) {
    if (*(char *)(iVar13 + 0x3ac) == '\0') {
      func_0x00e97d5c(&uStack_84,0x38,iVar13);
      fVar4 = (float)(*(code *)*puStack_80)(uStack_84);
      if (fVar4 <= *(float *)(iVar13 + 0x390)) goto LAB_0010d38c;
      *(float *)(iVar13 + 0x3b0) = *(float *)(iVar13 + 0x3a0);
      puVar3 = PTR_DAT_0127cac4;
      iVar6 = *(int *)(iVar13 + 0x360);
      if (iVar6 == 0) {
        return *(float *)(iVar13 + 0x3a0);
      }
      *(undefined4 *)(iVar6 + 0x3b0) = *(undefined4 *)(iVar6 + 0x3a0);
      iVar11 = *(int *)puVar3;
      iVar6 = *(int *)(iVar6 + 0x94);
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar3;
      }
      puVar9 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (iVar6 != *(int *)(*(int *)(iVar11 + 0x50) + 4)) {
        if (*(int *)(iVar13 + 0x360) != 0) {
          fVar4 = *(float *)(*(int *)(iVar13 + 0x360) + 0x94);
          iVar6 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar9;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar7 = *(float *)(*(int *)(iVar6 + 0x50) + 4);
          if (fVar4 != fVar7) {
            return fVar7;
          }
          iVar6 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(&uStack_84,0xd,iVar13);
          (*(code *)*puStack_80)(uStack_84,uVar5);
          *(undefined1 *)(iVar13 + 0x3b8) = 0;
          if (*(int *)(iVar13 + 0x360) != 0) {
            iVar6 = GoToTargetPoint();
            fVar4 = *(float *)(iVar13 + 0x360);
            if (fVar4 != 0.0) {
              *(undefined1 *)((int)fVar4 + 0x3b8) = 0;
              if (iVar6 == 0) {
                return fVar4;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(&uStack_84,0xd,iVar13);
      (*(code *)*puStack_80)(uStack_84,uVar5);
      *(undefined1 *)(iVar13 + 0x3b8) = 0;
      if (*(int *)(iVar13 + 0x360) == 0) goto LAB_0010da26;
      uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&uStack_84,0xd);
      (*(code *)*puStack_80)(uStack_84,uVar5);
      if (*(int *)(iVar13 + 0x360) == 0) goto LAB_0010da26;
      iVar6 = 0x47;
      *(undefined1 *)(*(int *)(iVar13 + 0x360) + 0x3b8) = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 == 0) || (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 == 0))
      goto LAB_0010da26;
      fVar4 = (float)GameMode::IsMultiPlayer(iVar11,0);
      if (fVar4 != 1.4013e-45) {
        return fVar4;
      }
      if (*(int *)(iVar13 + 0xc) == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar13 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_a8,*(int *)(iVar13 + 0xc),0);
      puVar9 = PTR_DAT_0127cac0;
      uVar14 = *(undefined1 *)(iVar13 + 0x35c);
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar5,(int)sVar2,0x47,uStack_a8,uStack_a4,uStack_a0,uVar14,0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 == 0) || (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar11,uVar5,0);
      iVar8 = *(int *)(iVar13 + 0x360);
      iVar11 = extraout_r1_00;
      if (iVar8 != 0) {
        iVar11 = *(int *)(iVar8 + 0xc);
      }
      if (iVar8 == 0 || iVar11 == 0) goto LAB_0010da26;
      uVar1 = *(ushort *)(iVar8 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_b4,iVar11,0);
      if (*(int *)(iVar13 + 0x360) == 0) goto LAB_0010da26;
      uVar14 = *(undefined1 *)(*(int *)(iVar13 + 0x360) + 0x35c);
      iVar13 = func_0x00e919f4(*(undefined4 *)puVar9);
      EnemyStateRequest::_ctor
                (iVar13,(int)(short)uVar1,iVar6,uStack_b4,uStack_b0,uStack_ac,uVar14,0);
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 == 0) goto LAB_0010da26;
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 != 0) goto LAB_0010d79e;
      iVar6 = func_0x00e899f0();
      uVar10 = extraout_r2;
      piVar12 = (int *)(uint)uVar1;
LAB_0010d9f6:
      if ((uVar10 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar6 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar6 = *piVar12;
        }
      }
    }
    else {
LAB_0010d38c:
      if (*(int *)(iVar13 + 0x68) == 0) goto LAB_0010da26;
      Player::GetUserID(*(int *)(iVar13 + 0x68),0);
      fVar4 = (float)Mantis::GetLandingTimeDuration(iVar13,0);
      fVar7 = (float)Mantis::get_MaxGroundTime(iVar13,0);
      if (fVar7 <= fVar4) goto LAB_0010d684;
      fVar4 = (float)Mantis::GetGroundIdleDuration(iVar13,0);
      fVar7 = (float)Mantis::get_MaxGroundIdleTime(iVar13,0);
      if (fVar4 <= fVar7) {
        return fVar7;
      }
      func_0x00e97d5c(&uStack_84,0x1b,iVar13);
      fVar4 = (float)(*(code *)*puStack_80)(uStack_84);
      if (*(float *)(iVar13 + 0x98) <= fVar4) goto LAB_0010d66a;
      puVar9 = (undefined *)Enemy::GetNearestPlayer(iVar13);
      Enemy::ChangeTargetPlayer(iVar13,puVar9);
      func_0x00e97d5c(&uStack_84,0x1c,iVar13);
      fVar4 = (float)(*(code *)*puStack_80)(uStack_84);
      if (*(float *)(iVar13 + 0x280) <= fVar4) {
        iVar11 = UnityEngine.Random::Range(0,0,100,0);
        iVar8 = Mantis::get_Probability4(iVar13,0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        uVar10 = *(ushort *)(iVar6 + 0xac) & 0x100;
        piVar12 = (int *)PTR_DAT_0127d7ec;
        if (iVar11 < iVar8) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x30);
          func_0x00e97d5c(&uStack_84,0xd,iVar13);
          (*(code *)*puStack_80)(uStack_84,uVar5);
          uVar14 = 0xb;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      piVar12 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar6 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x2c);
    func_0x00e97d5c(&uStack_84,0xd,iVar13);
    (*(code *)*puStack_80)(uStack_84,uVar5);
    uVar14 = 0xc;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer(iVar13,puVar9);
    func_0x00e97d5c(&uStack_84,0x18,iVar13);
    (*(code *)*puStack_80)(uStack_84);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
      fVar4 = (float)GameMode::IsMultiPlayer(iVar6,0);
      if (fVar4 != 1.4013e-45) {
        return fVar4;
      }
      if (*(int *)(iVar13 + 0xc) != 0) {
        sVar2 = *(short *)(iVar13 + 0x1e8);
        UnityEngine.Transform::get_position(&uStack_c0,*(int *)(iVar13 + 0xc),0);
        iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        EnemyStateRequest::_ctor(iVar13,(int)sVar2,uVar14,uStack_c0,uStack_bc,uStack_b8,puVar9,0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
LAB_0010d79e:
          fVar4 = (float)NetworkManager::SendRequest(iVar6,iVar13,0);
          return fVar4;
        }
      }
    }
  }
  else {
    if (*(int *)(iVar13 + 0x360) == 0) {
      return (float)(uint)*(byte *)(iVar13 + 0x3b8);
    }
    iVar11 = *(int *)(*(int *)(iVar13 + 0x360) + 0x94);
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    puVar9 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (iVar11 == *(int *)(*(int *)(iVar6 + 0x50) + 4)) {
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(&uStack_84,0xd,iVar13);
      (*(code *)*puStack_80)(uStack_84,uVar5);
      *(undefined1 *)(iVar13 + 0x3b8) = 0;
      if (*(int *)(iVar13 + 0x360) != 0) {
        uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&uStack_84,0xd);
        (*(code *)*puStack_80)(uStack_84,uVar5);
        if (*(int *)(iVar13 + 0x360) != 0) {
          iVar6 = 0x47;
          *(undefined1 *)(*(int *)(iVar13 + 0x360) + 0x3b8) = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (*(int *)(iVar13 + 0x360) != 0) {
      iVar11 = *(int *)(*(int *)(iVar13 + 0x360) + 0x94);
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar9;
      }
      puVar9 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (iVar11 != *(int *)(*(int *)(iVar6 + 0x50) + 4)) {
        if (*(int *)(iVar13 + 0x360) != 0) {
          fVar4 = *(float *)(*(int *)(iVar13 + 0x360) + 0x94);
          iVar6 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar7 = *(float *)(*(int *)(iVar6 + 0x50) + 0x14);
          if (fVar4 != fVar7) {
            return fVar7;
          }
          iVar6 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(&uStack_84,0xd,iVar13);
          (*(code *)*puStack_80)(uStack_84,uVar5);
          *(undefined1 *)(iVar13 + 0x3b8) = 0;
          if (*(int *)(iVar13 + 0x360) != 0) {
            uVar5 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(&uStack_84,0xd);
            (*(code *)*puStack_80)(uStack_84,uVar5);
            if (*(int *)(iVar13 + 0x360) != 0) {
              *(undefined1 *)(*(int *)(iVar13 + 0x360) + 0x3b8) = 0;
              func_0x00e97d5c(&uStack_84,0x3c);
              (*(code *)*puStack_80)(uStack_84);
              iVar6 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar9;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
      func_0x00e97d5c(&uStack_84,0xd,iVar13);
      (*(code *)*puStack_80)(uStack_84,uVar5);
      *(undefined1 *)(iVar13 + 0x3b8) = 0;
      if (*(int *)(iVar13 + 0x360) == 0) goto LAB_0010da26;
      iVar6 = GoToTargetPoint();
      fVar4 = *(float *)(iVar13 + 0x360);
      if (fVar4 == 0.0) goto LAB_0010da2a;
      *(undefined1 *)((int)fVar4 + 0x3b8) = 0;
      if (iVar6 == 0) {
        return fVar4;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 == 0) || (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 == 0))
      goto LAB_0010da26;
      fVar4 = (float)GameMode::IsMultiPlayer(iVar11,0);
      if (fVar4 != 1.4013e-45) {
        return fVar4;
      }
      if (*(int *)(iVar13 + 0xc) == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar13 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_90,*(int *)(iVar13 + 0xc),0);
      puVar9 = PTR_DAT_0127cac0;
      uVar14 = *(undefined1 *)(iVar13 + 0x35c);
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar5,(int)sVar2,0x47,uStack_90,uStack_8c,uStack_88,uVar14,0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 == 0) || (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar11,uVar5,0);
      iVar8 = *(int *)(iVar13 + 0x360);
      iVar11 = extraout_r1;
      if (iVar8 != 0) {
        iVar11 = *(int *)(iVar8 + 0xc);
      }
      if (iVar8 == 0 || iVar11 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar8 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_9c,iVar11,0);
      if (*(int *)(iVar13 + 0x360) == 0) goto LAB_0010da26;
      uVar14 = *(undefined1 *)(*(int *)(iVar13 + 0x360) + 0x35c);
      iVar13 = func_0x00e919f4(*(undefined4 *)puVar9);
      EnemyStateRequest::_ctor(iVar13,(int)sVar2,iVar6,uStack_9c,uStack_98,uStack_94,uVar14,0);
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 == 0) goto LAB_0010da26;
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 != 0) goto LAB_0010d79e;
      fVar4 = (float)func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if ((fVar4 < *(float *)(iVar13 + 0x2b8)) || (*(char *)(iVar13 + 0x3ac) == '\0')) {
        iVar6 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
        func_0x00e97d5c(&uStack_84,0xd,iVar13);
        (*(code *)*puStack_80)(uStack_84,uVar5);
        EnemyBoss::SetCatchingTimeNow(iVar13,0);
        puVar9 = (undefined *)Enemy::GetNearestPlayer(iVar13);
        uVar14 = 10;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar14 = 0xd;
        uVar5 = **(undefined4 **)(iVar6 + 0x50);
        func_0x00e97d5c(&uStack_84,0xd,iVar13);
        (*(code *)*puStack_80)(uStack_84,uVar5);
        puVar9 = (undefined *)Enemy::GetFarthestPlayer(iVar13);
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar13 = func_0x00e899f0();
  return *(float *)(iVar13 + 0xc);
}



// void CoopMantis__OnIdle (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108fa0

float CoopMantis::OnIdle(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined *puVar9;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar10;
  uint extraout_r2;
  int iVar11;
  int *piVar12;
  undefined1 uVar13;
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
  undefined4 *puStack_2c;
  
  if (cRam0141cfac == '\0') {
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)(param_1 + 0x3b9) != '\0') {
    iVar5 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar3;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_30,0xd,param_1);
    (*(code *)*puStack_2c)(uStack_30,uVar4);
    func_0x00e97d5c(&uStack_30,0x36,param_1);
    fVar6 = (float)(*(code *)*puStack_2c)(uStack_30);
    return fVar6;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_0010da26;
  iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
  if (iVar5 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0010da26;
    fVar6 = (float)GameMode::IsSingle(iVar5,0);
    if (fVar6 != 1.4013e-45) {
      return fVar6;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if ((float)(uint)*(byte *)(param_1 + 0x3b8) == 0.0) {
    if (*(char *)(param_1 + 0x3ac) == '\0') {
      func_0x00e97d5c(&uStack_30,0x38,param_1);
      fVar6 = (float)(*(code *)*puStack_2c)(uStack_30);
      if (fVar6 <= *(float *)(param_1 + 0x390)) goto LAB_0010d38c;
      *(float *)(param_1 + 0x3b0) = *(float *)(param_1 + 0x3a0);
      puVar3 = PTR_DAT_0127cac4;
      iVar5 = *(int *)(param_1 + 0x360);
      if (iVar5 == 0) {
        return *(float *)(param_1 + 0x3a0);
      }
      *(undefined4 *)(iVar5 + 0x3b0) = *(undefined4 *)(iVar5 + 0x3a0);
      iVar11 = *(int *)puVar3;
      iVar5 = *(int *)(iVar5 + 0x94);
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar3;
      }
      puVar9 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (iVar5 != *(int *)(*(int *)(iVar11 + 0x50) + 4)) {
        if (*(int *)(param_1 + 0x360) != 0) {
          fVar6 = *(float *)(*(int *)(param_1 + 0x360) + 0x94);
          iVar5 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar9;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar7 = *(float *)(*(int *)(iVar5 + 0x50) + 4);
          if (fVar6 != fVar7) {
            return fVar7;
          }
          iVar5 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
          func_0x00e97d5c(&uStack_30,0xd,param_1);
          (*(code *)*puStack_2c)(uStack_30,uVar4);
          *(undefined1 *)(param_1 + 0x3b8) = 0;
          if (*(int *)(param_1 + 0x360) != 0) {
            iVar5 = GoToTargetPoint();
            fVar6 = *(float *)(param_1 + 0x360);
            if (fVar6 != 0.0) {
              *(undefined1 *)((int)fVar6 + 0x3b8) = 0;
              if (iVar5 == 0) {
                return fVar6;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar5 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar3;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
      func_0x00e97d5c(&uStack_30,0xd,param_1);
      (*(code *)*puStack_2c)(uStack_30,uVar4);
      *(undefined1 *)(param_1 + 0x3b8) = 0;
      if (*(int *)(param_1 + 0x360) == 0) goto LAB_0010da26;
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&uStack_30,0xd);
      (*(code *)*puStack_2c)(uStack_30,uVar4);
      if (*(int *)(param_1 + 0x360) == 0) goto LAB_0010da26;
      iVar5 = 0x47;
      *(undefined1 *)(*(int *)(param_1 + 0x360) + 0x3b8) = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 == 0) || (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 == 0))
      goto LAB_0010da26;
      fVar6 = (float)GameMode::IsMultiPlayer(iVar11,0);
      if (fVar6 != 1.4013e-45) {
        return fVar6;
      }
      if (*(int *)(param_1 + 0xc) == 0) goto LAB_0010da26;
      sVar2 = *(short *)(param_1 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0xc),0);
      puVar9 = PTR_DAT_0127cac0;
      uVar13 = *(undefined1 *)(param_1 + 0x35c);
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar4,(int)sVar2,0x47,uStack_54,uStack_50,uStack_4c,uVar13,0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 == 0) || (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar11,uVar4,0);
      iVar8 = *(int *)(param_1 + 0x360);
      iVar11 = extraout_r1_00;
      if (iVar8 != 0) {
        iVar11 = *(int *)(iVar8 + 0xc);
      }
      if (iVar8 == 0 || iVar11 == 0) goto LAB_0010da26;
      uVar1 = *(ushort *)(iVar8 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_60,iVar11,0);
      if (*(int *)(param_1 + 0x360) == 0) goto LAB_0010da26;
      uVar13 = *(undefined1 *)(*(int *)(param_1 + 0x360) + 0x35c);
      param_1 = func_0x00e919f4(*(undefined4 *)puVar9);
      EnemyStateRequest::_ctor
                (param_1,(int)(short)uVar1,iVar5,uStack_60,uStack_5c,uStack_58,uVar13,0);
      iVar5 = GameApp::GetInstance(0,0);
      if (iVar5 == 0) goto LAB_0010da26;
      iVar5 = GameApp::GetNetworkManager(iVar5,0);
      if (iVar5 != 0) goto LAB_0010d79e;
      iVar5 = func_0x00e899f0();
      uVar10 = extraout_r2;
      piVar12 = (int *)(uint)uVar1;
LAB_0010d9f6:
      if ((uVar10 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar5 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar5 = *piVar12;
        }
      }
    }
    else {
LAB_0010d38c:
      if (*(int *)(param_1 + 0x68) == 0) goto LAB_0010da26;
      Player::GetUserID(*(int *)(param_1 + 0x68),0);
      fVar6 = (float)Mantis::GetLandingTimeDuration(param_1,0);
      fVar7 = (float)Mantis::get_MaxGroundTime(param_1,0);
      if (fVar7 <= fVar6) goto LAB_0010d684;
      fVar6 = (float)Mantis::GetGroundIdleDuration(param_1,0);
      fVar7 = (float)Mantis::get_MaxGroundIdleTime(param_1,0);
      if (fVar6 <= fVar7) {
        return fVar7;
      }
      func_0x00e97d5c(&uStack_30,0x1b,param_1);
      fVar6 = (float)(*(code *)*puStack_2c)(uStack_30);
      if (*(float *)(param_1 + 0x98) <= fVar6) goto LAB_0010d66a;
      puVar9 = (undefined *)Enemy::GetNearestPlayer(param_1);
      Enemy::ChangeTargetPlayer(param_1,puVar9);
      func_0x00e97d5c(&uStack_30,0x1c,param_1);
      fVar6 = (float)(*(code *)*puStack_2c)(uStack_30);
      if (*(float *)(param_1 + 0x280) <= fVar6) {
        iVar11 = UnityEngine.Random::Range(0,0,100,0);
        iVar8 = Mantis::get_Probability4(param_1,0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar5 = *(int *)PTR_DAT_0127d7ec;
        uVar10 = *(ushort *)(iVar5 + 0xac) & 0x100;
        piVar12 = (int *)PTR_DAT_0127d7ec;
        if (iVar11 < iVar8) {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x30);
          func_0x00e97d5c(&uStack_30,0xd,param_1);
          (*(code *)*puStack_2c)(uStack_30,uVar4);
          uVar13 = 0xb;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar5 = *(int *)PTR_DAT_0127d7ec;
      piVar12 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar5 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x2c);
    func_0x00e97d5c(&uStack_30,0xd,param_1);
    (*(code *)*puStack_2c)(uStack_30,uVar4);
    uVar13 = 0xc;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer(param_1,puVar9);
    func_0x00e97d5c(&uStack_30,0x18,param_1);
    (*(code *)*puStack_2c)(uStack_30);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
      fVar6 = (float)GameMode::IsMultiPlayer(iVar5,0);
      if (fVar6 != 1.4013e-45) {
        return fVar6;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        sVar2 = *(short *)(param_1 + 0x1e8);
        UnityEngine.Transform::get_position(&uStack_6c,*(int *)(param_1 + 0xc),0);
        param_1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        EnemyStateRequest::_ctor(param_1,(int)sVar2,uVar13,uStack_6c,uStack_68,uStack_64,puVar9,0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
LAB_0010d79e:
          fVar6 = (float)NetworkManager::SendRequest(iVar5,param_1,0);
          return fVar6;
        }
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x360) == 0) {
      return (float)(uint)*(byte *)(param_1 + 0x3b8);
    }
    iVar11 = *(int *)(*(int *)(param_1 + 0x360) + 0x94);
    iVar5 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar3;
    }
    puVar9 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (iVar11 == *(int *)(*(int *)(iVar5 + 0x50) + 4)) {
      iVar5 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar3;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
      func_0x00e97d5c(&uStack_30,0xd,param_1);
      (*(code *)*puStack_2c)(uStack_30,uVar4);
      *(undefined1 *)(param_1 + 0x3b8) = 0;
      if (*(int *)(param_1 + 0x360) != 0) {
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&uStack_30,0xd);
        (*(code *)*puStack_2c)(uStack_30,uVar4);
        if (*(int *)(param_1 + 0x360) != 0) {
          iVar5 = 0x47;
          *(undefined1 *)(*(int *)(param_1 + 0x360) + 0x3b8) = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (*(int *)(param_1 + 0x360) != 0) {
      iVar11 = *(int *)(*(int *)(param_1 + 0x360) + 0x94);
      iVar5 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar9;
      }
      puVar9 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (iVar11 != *(int *)(*(int *)(iVar5 + 0x50) + 4)) {
        if (*(int *)(param_1 + 0x360) != 0) {
          fVar6 = *(float *)(*(int *)(param_1 + 0x360) + 0x94);
          iVar5 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          fVar7 = *(float *)(*(int *)(iVar5 + 0x50) + 0x14);
          if (fVar6 != fVar7) {
            return fVar7;
          }
          iVar5 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
          func_0x00e97d5c(&uStack_30,0xd,param_1);
          (*(code *)*puStack_2c)(uStack_30,uVar4);
          *(undefined1 *)(param_1 + 0x3b8) = 0;
          if (*(int *)(param_1 + 0x360) != 0) {
            uVar4 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(&uStack_30,0xd);
            (*(code *)*puStack_2c)(uStack_30,uVar4);
            if (*(int *)(param_1 + 0x360) != 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x360) + 0x3b8) = 0;
              func_0x00e97d5c(&uStack_30,0x3c);
              (*(code *)*puStack_2c)(uStack_30);
              iVar5 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar5 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar9;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
      func_0x00e97d5c(&uStack_30,0xd,param_1);
      (*(code *)*puStack_2c)(uStack_30,uVar4);
      *(undefined1 *)(param_1 + 0x3b8) = 0;
      if (*(int *)(param_1 + 0x360) == 0) goto LAB_0010da26;
      iVar5 = GoToTargetPoint();
      fVar6 = *(float *)(param_1 + 0x360);
      if (fVar6 == 0.0) goto LAB_0010da2a;
      *(undefined1 *)((int)fVar6 + 0x3b8) = 0;
      if (iVar5 == 0) {
        return fVar6;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 == 0) || (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 == 0))
      goto LAB_0010da26;
      fVar6 = (float)GameMode::IsMultiPlayer(iVar11,0);
      if (fVar6 != 1.4013e-45) {
        return fVar6;
      }
      if (*(int *)(param_1 + 0xc) == 0) goto LAB_0010da26;
      sVar2 = *(short *)(param_1 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_3c,*(int *)(param_1 + 0xc),0);
      puVar9 = PTR_DAT_0127cac0;
      uVar13 = *(undefined1 *)(param_1 + 0x35c);
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar4,(int)sVar2,0x47,uStack_3c,uStack_38,uStack_34,uVar13,0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 == 0) || (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 == 0))
      goto LAB_0010da26;
      NetworkManager::SendRequest(iVar11,uVar4,0);
      iVar8 = *(int *)(param_1 + 0x360);
      iVar11 = extraout_r1;
      if (iVar8 != 0) {
        iVar11 = *(int *)(iVar8 + 0xc);
      }
      if (iVar8 == 0 || iVar11 == 0) goto LAB_0010da26;
      sVar2 = *(short *)(iVar8 + 0x1e8);
      UnityEngine.Transform::get_position(&uStack_48,iVar11,0);
      if (*(int *)(param_1 + 0x360) == 0) goto LAB_0010da26;
      uVar13 = *(undefined1 *)(*(int *)(param_1 + 0x360) + 0x35c);
      param_1 = func_0x00e919f4(*(undefined4 *)puVar9);
      EnemyStateRequest::_ctor(param_1,(int)sVar2,iVar5,uStack_48,uStack_44,uStack_40,uVar13,0);
      iVar5 = GameApp::GetInstance(0,0);
      if (iVar5 == 0) goto LAB_0010da26;
      iVar5 = GameApp::GetNetworkManager(iVar5,0);
      if (iVar5 != 0) goto LAB_0010d79e;
      fVar6 = (float)func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if ((fVar6 < *(float *)(param_1 + 0x2b8)) || (*(char *)(param_1 + 0x3ac) == '\0')) {
        iVar5 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar3;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
        func_0x00e97d5c(&uStack_30,0xd,param_1);
        (*(code *)*puStack_2c)(uStack_30,uVar4);
        EnemyBoss::SetCatchingTimeNow(param_1,0);
        puVar9 = (undefined *)Enemy::GetNearestPlayer(param_1);
        uVar13 = 10;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar5 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar3;
        }
        uVar13 = 0xd;
        uVar4 = **(undefined4 **)(iVar5 + 0x50);
        func_0x00e97d5c(&uStack_30,0xd,param_1);
        (*(code *)*puStack_2c)(uStack_30,uVar4);
        puVar9 = (undefined *)Enemy::GetFarthestPlayer(param_1);
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar5 = func_0x00e899f0();
  return *(float *)(iVar5 + 0xc);
}



// void CoopMantis__CoopFlyIdle (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x109e28

void CoopMantis::CoopFlyIdle(void)

{
  return;
}



// void CoopMantis__FlyIdle (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x109e2c

undefined * CoopMantis::FlyIdle(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar13;
  undefined *puVar14;
  int iVar15;
  undefined *unaff_r6;
  undefined *puVar16;
  uint uVar17;
  undefined *unaff_r8;
  undefined *puVar18;
  undefined *unaff_r10;
  undefined *unaff_r11;
  int *piVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar20;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined1 auStack_26c [4];
  undefined4 uStack_268;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined1 auStack_204 [12];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  int iStack_1d8;
  int *piStack_1d4;
  int iStack_1d0;
  undefined *puStack_1cc;
  int ***pppiStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined *puStack_160;
  int *piStack_15c;
  int iStack_158;
  int *piStack_154;
  int **ppiStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int *piStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  int iStack_118;
  int *piStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined1 auStack_104 [8];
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
  undefined8 uStack_ac;
  undefined *puStack_a4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined *puStack_70;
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
  undefined4 *puStack_2c;
  
  puVar14 = (undefined *)0x141cfb0;
  if (cRam0141cfb0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141cfb0 = '\x01';
  }
  Mantis::FlySound(param_1,0);
  if (*(char *)(param_1 + 0x3b9) != '\0') {
    Mantis::set_NeedLandToRage(param_1,1,0);
    puVar14 = PTR_DAT_0127d7ec;
    iVar4 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar14;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28);
    func_0x00e97d5c(&uStack_30,0xd,param_1);
    (*(code *)*puStack_2c)(uStack_30,uVar3);
    func_0x00e97d5c(&uStack_30,0x33,param_1);
    puVar14 = (undefined *)(*(code *)*puStack_2c)(uStack_30,1);
    return puVar14;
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
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0010e82a;
      puVar5 = (undefined *)GameMode::IsSingle(iVar4,0);
      if (puVar5 != (undefined *)0x1) {
        return puVar5;
      }
    }
    puVar5 = PTR_DAT_0127cac4;
    if (*(char *)(param_1 + 0x3b8) == '\0') {
      if (*(char *)(param_1 + 0x3ac) == '\0') {
        func_0x00e97d5c(&uStack_30,0x38,param_1);
        fVar6 = (float)(*(code *)*puStack_2c)(uStack_30);
        if (*(float *)(param_1 + 0x390) < fVar6) {
          *(undefined **)(param_1 + 0x3b0) = *(undefined **)(param_1 + 0x3a0);
          unaff_r6 = PTR_DAT_0127cac4;
          iVar4 = *(int *)(param_1 + 0x360);
          if (iVar4 == 0) {
            return *(undefined **)(param_1 + 0x3a0);
          }
          *(undefined4 *)(iVar4 + 0x3b0) = *(undefined4 *)(iVar4 + 0x3a0);
          iVar8 = *(int *)unaff_r6;
          puVar14 = *(undefined **)(iVar4 + 0x94);
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)unaff_r6;
          }
          puVar5 = PTR_DAT_0127d7ec;
          if (puVar14 == *(undefined **)(*(int *)(iVar8 + 0x50) + 4)) {
            unaff_r10 = (undefined *)GoToTargetPoint(param_1);
            unaff_r6 = PTR_DAT_0127d6c8;
            *(undefined1 *)(param_1 + 0x3b8) = 0;
            puVar14 = *(undefined **)(param_1 + 0x360);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (puVar14 != (undefined *)0x0) {
              unaff_r6 = *(undefined **)(*(int *)(*(int *)unaff_r6 + 0x50) + 4);
              func_0x00e97d5c(&uStack_30,0xd,puVar14);
              (*(code *)*puStack_2c)(uStack_30,unaff_r6);
              puVar5 = *(undefined **)(param_1 + 0x360);
              if (puVar5 != (undefined *)0x0) {
                puVar14 = (undefined *)0x47;
                puVar5[0x3b8] = 0;
LAB_0010e602:
                unaff_r11 = PTR_DAT_0127cb14;
                if (unaff_r10 == (undefined *)0x0 || puVar14 == (undefined *)0x0) {
                  return puVar5;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = GameApp::GetInstance(0,0);
                if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                  puVar5 = (undefined *)GameMode::IsMultiPlayer(iVar4,0);
                  if (puVar5 != (undefined *)0x1) {
                    return puVar5;
                  }
                  puStack_70 = puVar14;
                  if (*(int *)(param_1 + 0xc) != 0) {
                    unaff_r6 = (undefined *)(int)*(short *)(param_1 + 0x1e8);
                    UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0xc),0);
                    unaff_r8 = (undefined *)(uint)*(byte *)(param_1 + 0x35c);
                    puStack_74 = (undefined4 *)PTR_DAT_0127cac0;
                    puVar14 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                    uStack_84 = uStack_50;
                    uStack_80 = uStack_4c;
                    uStack_78 = 0;
                    puStack_7c = unaff_r8;
                    EnemyStateRequest::_ctor(puVar14,unaff_r6,unaff_r10,uStack_54);
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar4 = GameApp::GetInstance(0,0);
                    if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                      NetworkManager::SendRequest(iVar4,puVar14,0);
                      iVar8 = *(int *)(param_1 + 0x360);
                      iVar4 = extraout_r1_00;
                      if (iVar8 != 0) {
                        iVar4 = *(int *)(iVar8 + 0xc);
                      }
                      if (iVar8 != 0 && iVar4 != 0) {
                        uVar1 = *(ushort *)(iVar8 + 0x1e8);
                        puVar14 = (undefined *)(uint)uVar1;
                        unaff_r8 = (undefined *)0x0;
                        UnityEngine.Transform::get_position(&uStack_60,iVar4,0);
                        if (*(int *)(param_1 + 0x360) != 0) {
                          unaff_r6 = (undefined *)(uint)*(byte *)(*(int *)(param_1 + 0x360) + 0x35c)
                          ;
                          param_1 = func_0x00e919f4(*puStack_74);
                          uStack_84 = uStack_5c;
                          uStack_80 = uStack_58;
                          uStack_78 = 0;
                          puStack_7c = unaff_r6;
                          EnemyStateRequest::_ctor(param_1,(int)(short)uVar1,puStack_70,uStack_60);
                          iVar4 = GameApp::GetInstance(0,0);
                          if (iVar4 != 0) {
                            iVar4 = GameApp::GetNetworkManager(iVar4,0);
                            if (iVar4 != 0) goto LAB_0010e742;
                            goto LAB_0010e82e;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (*(int *)(param_1 + 0x360) != 0) {
            puVar14 = *(undefined **)(*(int *)(param_1 + 0x360) + 0x94);
            iVar4 = *(int *)PTR_DAT_0127d7ec;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar5;
            }
            puVar16 = *(undefined **)(*(int *)(iVar4 + 0x50) + 4);
            if (puVar14 != puVar16) {
              return puVar16;
            }
            unaff_r10 = (undefined *)GoToTargetPoint(param_1);
            *(undefined1 *)(param_1 + 0x3b8) = 0;
            unaff_r6 = puVar5;
            if (*(int *)(param_1 + 0x360) != 0) {
              puVar14 = (undefined *)GoToTargetPoint();
              puVar5 = *(undefined **)(param_1 + 0x360);
              if (puVar5 != (undefined *)0x0) {
                puVar5[0x3b8] = 0;
                goto LAB_0010e602;
              }
            }
          }
          goto LAB_0010e82a;
        }
      }
      puVar5 = (undefined *)Enemy::isAllPlayerDead();
      if (puVar5 != (undefined *)0x0) {
        return puVar5;
      }
      if (*(int *)(param_1 + 0x68) != 0) {
        Player::GetUserID(*(int *)(param_1 + 0x68),0);
        fVar6 = (float)Mantis::GetFlyTimeDuration(param_1,0);
        unaff_d8 = CONCAT44(fVar6,fVar6);
        fVar7 = (float)Mantis::get_MaxFlyTime(param_1,0);
        if (fVar7 <= fVar6) {
LAB_0010e460:
          puVar14 = PTR_DAT_0127d7ec;
          iVar4 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar14;
          }
          puVar14 = *(undefined **)(*(int *)(iVar4 + 0x50) + 0x28);
          func_0x00e97d5c(&uStack_30,0xd,param_1);
          (*(code *)*puStack_2c)(uStack_30,puVar14);
          unaff_r10 = (undefined *)Enemy::GetNearestPlayer(param_1);
          unaff_r8 = (undefined *)0x12;
        }
        else {
          puVar5 = (undefined *)UnityEngine.Time::get_time(0,0);
          in_d16 = CONCAT44(puVar5,puVar5);
          uVar20 = FloatVectorSub(in_d16,CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 900)),2,0x20
                                 );
          if ((float)uVar20 <= *(float *)(param_1 + 0x394)) {
            return puVar5;
          }
          func_0x00e97d5c(&uStack_30,0x1b,param_1);
          fVar6 = (float)(*(code *)*puStack_2c)(uStack_30);
          unaff_d8 = CONCAT44(fVar6,fVar6);
          fVar7 = (float)Mantis::get_FlyAttackRange(param_1,0);
          if (fVar7 <= fVar6) {
            fVar7 = (float)Mantis::get_StartDiveDistance(param_1,0);
            if (fVar7 <= fVar6) {
              iVar4 = UnityEngine.Random::Range(0,0,100,0);
              iVar8 = Mantis::get_Probability3(param_1,0);
              puVar14 = PTR_DAT_0127d7ec;
              if (iVar4 < iVar8) {
                iVar4 = *(int *)PTR_DAT_0127d7ec;
                if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
LAB_0010e7f2:
                  if (*(int *)(iVar4 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar14;
                  }
                }
              }
              else {
                iVar4 = *(int *)PTR_DAT_0127d7ec;
                if (*(char *)(param_1 + 0x3ac) != '\0') {
                  if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar14;
                  }
                  puVar14 = *(undefined **)(*(int *)(iVar4 + 0x50) + 0xc);
                  func_0x00e97d5c(&uStack_30,0xd,param_1);
                  (*(code *)*puStack_2c)(uStack_30,puVar14);
                  unaff_r10 = (undefined *)Enemy::GetFarthestPlayer(param_1);
                  unaff_r8 = (undefined *)0x15;
                  goto LAB_0010e4a6;
                }
                if ((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) goto LAB_0010e7f2;
              }
              puVar14 = *(undefined **)(*(int *)(iVar4 + 0x50) + 0x1c);
              func_0x00e97d5c(&uStack_30,0xd,param_1);
              (*(code *)*puStack_2c)(uStack_30,puVar14);
              unaff_r10 = (undefined *)Enemy::GetRandomPlayer(param_1);
              Mantis::StartFlyBoomerang(param_1,0);
              unaff_r8 = (undefined *)0x13;
            }
            else {
              unaff_r8 = (undefined *)Mantis::ChangeStateInFlyFar(param_1,0);
              if (unaff_r8 != (undefined *)0xf) {
                unaff_r10 = (undefined *)Enemy::GetRandomPlayer(param_1);
                goto LAB_0010e786;
              }
              unaff_r10 = (undefined *)Enemy::GetNearestPlayer();
              unaff_r8 = (undefined *)0xf;
            }
          }
          else {
            unaff_r8 = (undefined *)Mantis::ChangeStateInFlyNear();
            unaff_r10 = (undefined *)Enemy::GetNearestPlayer(param_1);
LAB_0010e786:
            if (unaff_r8 == (undefined *)0x0) {
              return unaff_r10;
            }
          }
        }
LAB_0010e4a6:
        Enemy::ChangeTargetPlayer(param_1,unaff_r10);
        unaff_r6 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
          puVar5 = (undefined *)GameMode::IsMultiPlayer(iVar4,0);
          if (puVar5 != (undefined *)0x1) {
            return puVar5;
          }
          if (*(int *)(param_1 + 0xc) != 0) {
            puVar14 = (undefined *)(int)*(short *)(param_1 + 0x1e8);
            unaff_r11 = (undefined *)0x0;
            UnityEngine.Transform::get_position(&uStack_6c,*(int *)(param_1 + 0xc),0);
            param_1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            uStack_84 = uStack_68;
            uStack_80 = uStack_64;
            uStack_78 = 0;
            puStack_7c = unaff_r10;
            EnemyStateRequest::_ctor(param_1,puVar14,unaff_r8,uStack_6c);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
LAB_0010e742:
              puVar14 = (undefined *)NetworkManager::SendRequest(iVar4,param_1,0);
              return puVar14;
            }
          }
        }
      }
    }
    else if (*(int *)(param_1 + 0x360) != 0) {
      puVar14 = *(undefined **)(*(int *)(param_1 + 0x360) + 0x94);
      iVar4 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar5;
      }
      puVar16 = PTR_DAT_0127d7ec;
      if (puVar14 == *(undefined **)(*(int *)(iVar4 + 0x50) + 4)) {
        unaff_r8 = (undefined *)GoToTargetPoint(param_1);
        unaff_r6 = PTR_DAT_0127d6c8;
        *(undefined1 *)(param_1 + 0x3b8) = 0;
        puVar14 = *(undefined **)(param_1 + 0x360);
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (puVar14 != (undefined *)0x0) {
          puVar16 = *(undefined **)(*(int *)(*(int *)unaff_r6 + 0x50) + 4);
          func_0x00e97d5c(&uStack_30,0xd,puVar14);
          (*(code *)*puStack_2c)(uStack_30,puVar16);
          puVar5 = *(undefined **)(param_1 + 0x360);
          unaff_r6 = puVar16;
          if (puVar5 != (undefined *)0x0) {
            puVar14 = (undefined *)0x47;
            puVar5[0x3b8] = 0;
            puVar18 = unaff_r8;
            goto LAB_0010e31a;
          }
        }
      }
      else {
        unaff_r6 = puVar5;
        if (*(int *)(param_1 + 0x360) != 0) {
          puVar14 = *(undefined **)(*(int *)(param_1 + 0x360) + 0x94);
          iVar4 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar16;
          }
          puVar5 = PTR_DAT_0127d674;
          unaff_r6 = puVar16;
          if (puVar14 == *(undefined **)(*(int *)(iVar4 + 0x50) + 4)) {
            unaff_r8 = (undefined *)GoToTargetPoint(param_1);
            *(undefined1 *)(param_1 + 0x3b8) = 0;
            if (*(int *)(param_1 + 0x360) != 0) {
              puVar14 = (undefined *)GoToTargetPoint();
              puVar5 = *(undefined **)(param_1 + 0x360);
              if (puVar5 != (undefined *)0x0) {
                puVar5[0x3b8] = 0;
                puVar18 = unaff_r8;
LAB_0010e31a:
                unaff_r11 = PTR_DAT_0127cb14;
                if (puVar18 == (undefined *)0x0 || puVar14 == (undefined *)0x0) {
                  return puVar5;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = GameApp::GetInstance(0,0);
                unaff_r6 = puVar16;
                unaff_r8 = puVar18;
                if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                  puVar5 = (undefined *)GameMode::IsMultiPlayer(iVar4,0);
                  if (puVar5 != (undefined *)0x1) {
                    return puVar5;
                  }
                  unaff_r10 = puVar18;
                  puStack_70 = puVar14;
                  if (*(int *)(param_1 + 0xc) != 0) {
                    unaff_r6 = (undefined *)(int)*(short *)(param_1 + 0x1e8);
                    UnityEngine.Transform::get_position(&uStack_3c,*(int *)(param_1 + 0xc),0);
                    unaff_r8 = (undefined *)(uint)*(byte *)(param_1 + 0x35c);
                    puStack_74 = (undefined4 *)PTR_DAT_0127cac0;
                    puVar14 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                    uStack_84 = uStack_38;
                    uStack_80 = uStack_34;
                    uStack_78 = 0;
                    puStack_7c = unaff_r8;
                    EnemyStateRequest::_ctor(puVar14,unaff_r6,puVar18,uStack_3c);
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar4 = GameApp::GetInstance(0,0);
                    if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                      NetworkManager::SendRequest(iVar4,puVar14,0);
                      iVar8 = *(int *)(param_1 + 0x360);
                      iVar4 = extraout_r1;
                      if (iVar8 != 0) {
                        iVar4 = *(int *)(iVar8 + 0xc);
                      }
                      if (iVar8 != 0 && iVar4 != 0) {
                        uVar1 = *(ushort *)(iVar8 + 0x1e8);
                        puVar14 = (undefined *)(uint)uVar1;
                        unaff_r8 = (undefined *)0x0;
                        UnityEngine.Transform::get_position(&uStack_48,iVar4,0);
                        if (*(int *)(param_1 + 0x360) != 0) {
                          unaff_r6 = (undefined *)(uint)*(byte *)(*(int *)(param_1 + 0x360) + 0x35c)
                          ;
                          param_1 = func_0x00e919f4(*puStack_74);
                          uStack_84 = uStack_44;
                          uStack_80 = uStack_40;
                          uStack_78 = 0;
                          puStack_7c = unaff_r6;
                          EnemyStateRequest::_ctor(param_1,(int)(short)uVar1,puStack_70,uStack_48);
                          iVar4 = GameApp::GetInstance(0,0);
                          if (iVar4 != 0) {
                            iVar4 = GameApp::GetNetworkManager(iVar4,0);
                            if (iVar4 != 0) goto LAB_0010e742;
                            func_0x00e899f0();
                            goto LAB_0010e460;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (*(int *)(param_1 + 0x360) != 0) {
            puVar14 = *(undefined **)(*(int *)(param_1 + 0x360) + 0x94);
            iVar4 = *(int *)PTR_DAT_0127d674;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar5;
            }
            puVar5 = *(undefined **)(*(int *)(iVar4 + 0x50) + 0x14);
            if (puVar14 != puVar5) {
              return puVar5;
            }
            unaff_r8 = (undefined *)GoToTargetPoint(param_1);
            unaff_r6 = PTR_DAT_0127d6c8;
            *(undefined1 *)(param_1 + 0x3b8) = 0;
            puVar14 = *(undefined **)(param_1 + 0x360);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (puVar14 != (undefined *)0x0) {
              puVar16 = (undefined *)**(undefined4 **)(*(int *)unaff_r6 + 0x50);
              func_0x00e97d5c(&uStack_30,0xd,puVar14);
              (*(code *)*puStack_2c)(uStack_30,puVar16);
              unaff_r6 = puVar16;
              if (*(int *)(param_1 + 0x360) != 0) {
                *(undefined1 *)(*(int *)(param_1 + 0x360) + 0x3b8) = 0;
                func_0x00e97d5c(&uStack_30,0x3c);
                puVar5 = (undefined *)(*(code *)*puStack_2c)(uStack_30);
                puVar14 = (undefined *)0x46;
                puVar18 = unaff_r8;
                goto LAB_0010e31a;
              }
            }
          }
        }
      }
    }
  }
LAB_0010e82a:
  func_0x00e899f0();
LAB_0010e82e:
  iVar4 = func_0x00e899f0();
  uStack_88 = 0x10e833;
  piVar13 = (int *)0x141cfb4;
  uStack_ac = unaff_d8;
  puStack_a4 = unaff_r8;
  puStack_a0 = unaff_r10;
  puStack_9c = unaff_r11;
  iStack_98 = param_1;
  puStack_94 = puVar14;
  puStack_90 = unaff_r6;
  piStack_8c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cfb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    uVar3 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar3;
    cRam0141cfb4 = '\x01';
  }
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da24,0);
  piVar11 = (int *)PTR_DAT_0127ca34;
  piVar19 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
    piVar19 = piVar9;
  }
  iVar8 = *(int *)(iVar4 + 0xc);
  piStack_130 = piVar19;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar8 != 0) &&
     (iVar10 = UnityEngine.Transform::FindChild
                         (iVar8,*(undefined4 *)(*(int *)(*piVar11 + 0x50) + 0x48),0), iVar10 != 0))
  {
    UnityEngine.Transform::get_position(&uStack_c4,iVar10,0);
    uStack_120 = uStack_c4;
    uStack_124 = uStack_bc;
    uVar3 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar3);
    piVar13 = (int *)func_0x00e860a0(uVar3,7);
    if (piVar13 == (int *)0x0) {
LAB_0010ebf4:
      func_0x00e899f0();
    }
    else {
      unaff_r10 = (undefined *)0x0;
      uVar20 = FloatVectorAdd(CONCAT44(uStack_c0,uStack_c0),0xbf800000bf800000,2);
      unaff_d8 = 0x41c8000041c80000;
      uStack_128 = (undefined4)uVar20;
      piStack_114 = piVar13 + 4;
      iStack_118 = 3;
      puStack_12c = (undefined4 *)PTR_DAT_0127d794;
      piStack_11c = (int *)PTR_DAT_0127c750;
      in_d16 = 0xbf800000bf800000;
      for (; iVar8 = 0, (int)unaff_r10 < piVar13[3]; unaff_r10 = unaff_r10 + 1) {
        UnityEngine.Quaternion::get_identity(&uStack_d4,0,0);
        uStack_148 = uStack_124;
        uStack_144 = uStack_d4;
        uStack_140 = uStack_d0;
        uStack_13c = uStack_cc;
        uStack_138 = uStack_c8;
        uStack_134 = 0;
        piVar11 = (int *)UnityEngine.Object::Instantiate(0,piVar19,uStack_120,uStack_128);
        if ((undefined *)piVar13[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar11 == (int *)0x0) {
          piVar11 = (int *)0x0;
        }
        else {
          if (((*piVar11 == *piStack_11c) && (piVar11 != (int *)0x0)) &&
             (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*piVar11), iVar10 == 0)) {
            func_0x00e89c8c();
            func_0x000eea40();
            goto LAB_0010ec22;
          }
          if (*piVar11 != *piStack_11c) {
            piVar11 = (int *)0x0;
          }
        }
        piStack_114[(int)unaff_r10] = (int)piVar11;
        if ((undefined *)piVar13[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar11 = (int *)piStack_114[(int)unaff_r10];
        }
        if (piVar11 == (int *)0x0) goto LAB_0010ebf4;
        iVar8 = UnityEngine.GameObject::get_transform(piVar11,0);
        uStack_dc = 0;
        uStack_e0 = 0;
        uStack_d8 = 0;
        uStack_148 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_e0,*(undefined4 *)(iVar4 + 0x208),0,*(undefined4 *)(iVar4 + 0x210));
        if (iVar8 == 0) goto LAB_0010ebf4;
        uStack_148 = 0;
        UnityEngine.Transform::LookAt(iVar8,uStack_e0,uStack_dc,uStack_d8);
        if ((undefined *)piVar13[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_114[(int)unaff_r10] == 0) goto LAB_0010ebf4;
        iVar8 = UnityEngine.GameObject::get_transform(piStack_114[(int)unaff_r10],0);
        if ((undefined *)piVar13[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_114[(int)unaff_r10] == 0) ||
           (iVar10 = UnityEngine.GameObject::get_transform(piStack_114[(int)unaff_r10],0),
           iVar10 == 0)) goto LAB_0010ebf4;
        UnityEngine.Transform::get_position(&uStack_ec,iVar10,0);
        UnityEngine.Vector3::get_up(&uStack_f8,0,0);
        if (iVar8 == 0) goto LAB_0010ebf4;
        uVar20 = FixedToFP(CONCAT44(iStack_118,iStack_118),0,0,0,0x20);
        uStack_138 = 0;
        uStack_140 = uStack_f0;
        uStack_144 = uStack_f4;
        uVar20 = FloatVectorMult(uVar20,0x41c8000041c80000,2,0x20);
        uStack_148 = uStack_f8;
        uStack_13c = (undefined4)uVar20;
        UnityEngine.Transform::RotateAround(uStack_13c,iVar8,uStack_ec,uStack_e8,uStack_e4);
        if ((undefined *)piVar13[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_114[(int)unaff_r10] == 0) goto LAB_0010ebf4;
        iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piStack_114[(int)unaff_r10],*puStack_12c);
        if ((undefined *)piVar13[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_114[(int)unaff_r10] == 0) ||
           (iVar10 = UnityEngine.GameObject::get_transform(piStack_114[(int)unaff_r10],0),
           iVar10 == 0)) goto LAB_0010ebf4;
        UnityEngine.Transform::get_forward(auStack_104,iVar10,0);
        uStack_b0 = uStack_fc;
        uStack_b4 = auStack_104._4_4_;
        uVar20 = FloatVectorAdd(CONCAT44(extraout_s1_00,uStack_b4),
                                CONCAT44(extraout_s1_00,uStack_b4),2);
        uStack_b4 = (undefined4)uVar20;
        uStack_b8 = auStack_104._0_4_;
        UnityEngine.Vector3::Normalize(uStack_b4,&uStack_b8,0);
        uStack_144 = *(undefined4 *)(iVar4 + 0x3a8);
        uStack_140 = 0;
        uStack_148 = uStack_b0;
        UnityEngine.Vector3::op_Multiply(uStack_144,&uStack_110,0,uStack_b8,uStack_b4);
        if (iVar8 == 0) goto LAB_0010ebf4;
        *(undefined4 *)(iVar8 + 0x18) = uStack_108;
        *(undefined8 *)(iVar8 + 0x10) = uStack_110;
        *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar4 + 0xb0);
        iStack_118 = iStack_118 + -1;
        piVar19 = piStack_130;
        in_d16 = uStack_110;
      }
    }
    puVar14 = (undefined *)EnemyBoss::PlaySoundSingle(iVar4,*(undefined4 *)PTR_DAT_0127da28,0);
    return puVar14;
  }
LAB_0010ec22:
  iVar10 = func_0x00e899f0();
  uStack_14c = 0x10ec27;
  iStack_164 = iVar4;
  puStack_160 = unaff_r10;
  piStack_15c = piVar13;
  iStack_158 = iVar8;
  piStack_154 = piVar11;
  ppiStack_150 = &piStack_8c;
  if (cRam0141cfb8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar3;
    cRam0141cfb8 = '\x01';
  }
  puVar14 = PTR_DAT_0127ca34;
  uStack_16c = 0;
  uStack_170 = 0;
  uStack_168 = 0;
  iVar8 = *(int *)(iVar10 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  piStack_1d4 = piVar13;
  iStack_1d0 = iVar8;
  if (iVar8 != 0) {
    iVar4 = *(int *)puVar14;
    puVar14 = (undefined *)0x0;
    iVar4 = UnityEngine.Transform::FindChild(iVar8,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x44),0)
    ;
    uStack_1c0 = 0;
    UnityEngine.Vector3::_ctor
              (&uStack_170,*(undefined4 *)(iVar10 + 0x208),0x3f000000,
               *(undefined4 *)(iVar10 + 0x210));
    if ((*(int *)(iVar10 + 0x28c) != 0) &&
       (puVar14 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 0x28c),0),
       iVar4 != 0)) {
      UnityEngine.Transform::get_position(&uStack_17c,iVar4,0);
      iStack_1d0 = 0;
      if (puVar14 != (undefined *)0x0) {
        uStack_1c0 = 0;
        UnityEngine.Transform::set_position(puVar14,uStack_17c,uStack_178,uStack_174);
        if (*(int *)(iVar10 + 0x28c) != 0) {
          puVar14 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 0x28c),0);
          UnityEngine.Vector3::get_down(&uStack_188,0,0);
          uStack_1c0 = uStack_184;
          iStack_1bc = iStack_180;
          piStack_1b8 = (int *)0x0;
          UnityEngine.Vector3::op_Multiply(&uStack_194,0,0x3dcccccd,uStack_188);
          iStack_1d0 = 0;
          if (puVar14 != (undefined *)0x0) {
            uStack_1c0 = 0;
            UnityEngine.Transform::Translate(puVar14,uStack_194,uStack_190,uStack_18c);
            if (*(int *)(iVar10 + 0x28c) != 0) {
              iVar15 = 0;
              iVar8 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 0x28c),0);
              iStack_1d0 = iVar15;
              if (iVar8 != 0) {
                uStack_1c0 = 0;
                UnityEngine.Transform::LookAt(iVar8,uStack_170,uStack_16c,uStack_168);
                if (*(int *)(iVar10 + 0x28c) != 0) {
                  puVar14 = (undefined *)
                            UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 0x28c),0);
                  iVar8 = UnityEngine.Component::get_transform(iVar4,0);
                  if (iVar8 != 0) {
                    iVar4 = 0;
                    UnityEngine.Transform::get_position(&uStack_1a0,iVar8,0);
                    UnityEngine.Vector3::get_up(&uStack_1ac,0,0);
                    if (puVar14 != (undefined *)0x0) {
                      uStack_1c0 = uStack_1ac;
                      iStack_1bc = iStack_1a8;
                      piStack_1b8 = piStack_1a4;
                      uStack_1b4 = 0x42a00000;
                      uStack_1b0 = 0;
                      UnityEngine.Transform::RotateAround(puVar14,uStack_1a0,uStack_19c,uStack_198);
                      piStack_1d4 = piStack_1a4;
                      iStack_1d0 = iStack_1a8;
                      if (*(int *)(iVar10 + 0x28c) != 0) {
                        UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar10 + 0x28c),1,0);
                        if ((*(int *)(iVar10 + 0x28c) != 0) &&
                           (puVar5 = (undefined *)
                                     UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (*(int *)(iVar10 + 0x28c),
                                                *(undefined4 *)PTR_DAT_0127d798),
                           puVar5 != (undefined *)0x0)) {
                          *(undefined4 *)(puVar5 + 0x14) = *(undefined4 *)(iVar10 + 0x2e8);
                          *(undefined4 *)(puVar5 + 0x18) = 0xc3020000;
                          return puVar5;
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
  iVar8 = func_0x00e899f0();
  uStack_1c4 = 0x10ee0f;
  uStack_1ec = 0;
  uStack_1e4 = 0;
  iVar10 = *(int *)(iVar8 + 0x37c);
  iStack_1d8 = iVar4;
  puStack_1cc = puVar14;
  pppiStack_1c8 = &ppiStack_150;
  if (iVar10 != 0) {
    uVar17 = *(uint *)(iVar8 + 0x35c);
    if (*(uint *)(iVar10 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = iVar10 + uVar17 * 0xc;
    Mantis::set_DiveTargetPos
              (iVar8,*(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0x14),
               *(undefined4 *)(iVar10 + 0x18));
    Mantis::get_DiveTargetPos(&uStack_1f8,iVar8,0);
    if (*(int *)(iVar8 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_204,*(int *)(iVar8 + 0xc),0);
      UnityEngine.Vector3::op_Subtraction(&uStack_210,0,uStack_1f8,uStack_1f4);
      uStack_1e4 = uStack_208;
      uStack_1ec = uStack_210;
      UnityEngine.Vector3::get_normalized(&uStack_21c,&uStack_1ec,0);
      *(undefined4 *)(iVar8 + 0x5c) = uStack_214;
      *(undefined8 *)(iVar8 + 0x54) = uStack_21c;
      func_0x00e97d5c(&uStack_1e0,0x31,iVar8);
      puVar14 = (undefined *)(*(code *)*puStack_1dc)(uStack_1e0,1);
      return puVar14;
    }
  }
  iVar4 = func_0x00e899f0();
  iVar8 = *(int *)(iVar4 + 0x37c);
  uStack_258 = unaff_d8;
  if (iVar8 != 0) {
    uVar17 = *(uint *)(iVar4 + 0x35c);
    if (*(uint *)(iVar8 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0xc) != 0) {
      uVar3 = *(undefined4 *)(iVar8 + uVar17 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_26c,*(int *)(iVar4 + 0xc),0);
      iVar8 = *(int *)(iVar4 + 0x37c);
      if (iVar8 != 0) {
        uVar17 = *(uint *)(iVar4 + 0x35c);
        if (*(uint *)(iVar8 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_274 = 0;
        uStack_278 = 0;
        uStack_270 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_278,uVar3,uStack_268,*(undefined4 *)(iVar8 + uVar17 * 0xc + 0x18));
        uVar2 = uStack_270;
        uVar12 = uStack_274;
        uVar3 = uStack_278;
        func_0x00e97d5c(&uStack_260,0x16,iVar4);
        puVar14 = (undefined *)(*(code *)*puStack_25c)(uStack_260,uVar3,uVar12,uVar2);
        return puVar14;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 0x248);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  iVar4 = *(int *)(iVar4 + 8);
  puVar14 = (undefined *)UnityEngine.Time::get_time(0,0);
  if (iVar4 != 0) {
    *(undefined **)(iVar4 + 8) = puVar14;
    return puVar14;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    uVar3 = UnityEngine.Time::get_time(0,0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return *(undefined **)(*(int *)(iVar4 + 8) + 0xc);
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return (undefined *)0x0;
      }
      uVar12 = UnityEngine.Time::get_time(0,0);
      iVar4 = *(int *)(iVar4 + 8);
      uVar3 = extraout_s0;
      if (iVar4 != 0) {
        in_d16 = CONCAT44(uVar12,uVar12);
        uVar3 = *(undefined4 *)(iVar4 + 8);
      }
      uVar20 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_02,uVar3),2,0x20);
      if (iVar4 != 0) {
        puVar14 = *(undefined **)(iVar4 + 0xc);
        if ((float)(undefined *)uVar20 < (float)*(undefined **)(iVar4 + 0xc)) {
          puVar14 = (undefined *)uVar20;
        }
        return puVar14;
      }
      iVar4 = func_0x00e899f0(uVar12);
      if (cRam0141dc80 == '\0') {
        uVar3 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
        uVar3 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
        cRam0141dc80 = '\x01';
      }
      puVar5 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar14 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar5;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar14;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar14 = (undefined *)(*pcRam014249f4)(iVar4);
      return puVar14;
    }
    uVar20 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                            CONCAT44(extraout_s1_01,*(undefined4 *)(iVar4 + 8)),2,0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar20) {
      return (undefined *)0x1;
    }
  }
  return (undefined *)0x0;
}



// void CoopMantis__CoopFlyShot (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10a834

float CoopMantis::CoopFlyShot(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined *puVar12;
  uint uVar13;
  uint unaff_r10;
  int *piVar14;
  undefined4 extraout_s0;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [4];
  undefined4 uStack_1e4;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined8 uStack_18c;
  undefined4 uStack_184;
  undefined1 auStack_180 [12];
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  int *piStack_150;
  int iStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  int *piStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  uint uStack_dc;
  int *piStack_d8;
  int iStack_d4;
  int *piStack_d0;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  int iStack_94;
  int *piStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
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
  
  piVar10 = (int *)0x141cfb4;
  if (cRam0141cfb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    uVar3 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar3;
    cRam0141cfb4 = '\x01';
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da24,0);
  piVar6 = (int *)PTR_DAT_0127ca34;
  piVar14 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar14 = piVar4;
  }
  iVar11 = *(int *)(param_1 + 0xc);
  piStack_ac = piVar14;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar11 != 0) &&
     (iVar5 = UnityEngine.Transform::FindChild
                        (iVar11,*(undefined4 *)(*(int *)(*piVar6 + 0x50) + 0x48),0), iVar5 != 0)) {
    UnityEngine.Transform::get_position(&uStack_40,iVar5,0);
    uStack_9c = uStack_40;
    uStack_a0 = uStack_38;
    uVar3 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar3);
    piVar10 = (int *)func_0x00e860a0(uVar3,7);
    if (piVar10 == (int *)0x0) {
LAB_0010ebf4:
      func_0x00e899f0();
    }
    else {
      unaff_r10 = 0;
      uVar15 = FloatVectorAdd(CONCAT44(uStack_3c,uStack_3c),0xbf800000bf800000,2);
      unaff_d8 = 0x41c8000041c80000;
      uStack_a4 = (undefined4)uVar15;
      piStack_90 = piVar10 + 4;
      iStack_94 = 3;
      puStack_a8 = (undefined4 *)PTR_DAT_0127d794;
      piStack_98 = (int *)PTR_DAT_0127c750;
      in_d16 = 0xbf800000bf800000;
      for (; iVar11 = 0, (int)unaff_r10 < piVar10[3]; unaff_r10 = unaff_r10 + 1) {
        UnityEngine.Quaternion::get_identity(&uStack_50,0,0);
        uStack_c4 = uStack_a0;
        uStack_c0 = uStack_50;
        uStack_bc = uStack_4c;
        uStack_b8 = uStack_48;
        uStack_b4 = uStack_44;
        uStack_b0 = 0;
        piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar14,uStack_9c,uStack_a4);
        if ((uint)piVar10[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          if (((*piVar6 == *piStack_98) && (piVar6 != (int *)0x0)) &&
             (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*piVar6), iVar5 == 0)) {
            func_0x00e89c8c();
            func_0x000eea40();
            goto LAB_0010ec22;
          }
          if (*piVar6 != *piStack_98) {
            piVar6 = (int *)0x0;
          }
        }
        piStack_90[unaff_r10] = (int)piVar6;
        if ((uint)piVar10[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar6 = (int *)piStack_90[unaff_r10];
        }
        if (piVar6 == (int *)0x0) goto LAB_0010ebf4;
        iVar11 = UnityEngine.GameObject::get_transform(piVar6,0);
        uStack_58 = 0;
        uStack_5c = 0;
        uStack_54 = 0;
        uStack_c4 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_5c,*(undefined4 *)(param_1 + 0x208),0,*(undefined4 *)(param_1 + 0x210));
        if (iVar11 == 0) goto LAB_0010ebf4;
        uStack_c4 = 0;
        UnityEngine.Transform::LookAt(iVar11,uStack_5c,uStack_58,uStack_54);
        if ((uint)piVar10[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_90[unaff_r10] == 0) goto LAB_0010ebf4;
        iVar11 = UnityEngine.GameObject::get_transform(piStack_90[unaff_r10],0);
        if ((uint)piVar10[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_90[unaff_r10] == 0) ||
           (iVar5 = UnityEngine.GameObject::get_transform(piStack_90[unaff_r10],0), iVar5 == 0))
        goto LAB_0010ebf4;
        UnityEngine.Transform::get_position(&uStack_68,iVar5,0);
        UnityEngine.Vector3::get_up(&uStack_74,0,0);
        if (iVar11 == 0) goto LAB_0010ebf4;
        uVar15 = FixedToFP(CONCAT44(iStack_94,iStack_94),0,0,0,0x20);
        uStack_b4 = 0;
        uStack_bc = uStack_6c;
        uStack_c0 = uStack_70;
        uVar15 = FloatVectorMult(uVar15,0x41c8000041c80000,2,0x20);
        uStack_c4 = uStack_74;
        uStack_b8 = (undefined4)uVar15;
        UnityEngine.Transform::RotateAround(uStack_b8,iVar11,uStack_68,uStack_64,uStack_60);
        if ((uint)piVar10[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_90[unaff_r10] == 0) goto LAB_0010ebf4;
        iVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (piStack_90[unaff_r10],*puStack_a8);
        if ((uint)piVar10[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_90[unaff_r10] == 0) ||
           (iVar5 = UnityEngine.GameObject::get_transform(piStack_90[unaff_r10],0), iVar5 == 0))
        goto LAB_0010ebf4;
        UnityEngine.Transform::get_forward(auStack_80,iVar5,0);
        uStack_2c = uStack_78;
        uStack_30 = auStack_80._4_4_;
        uVar15 = FloatVectorAdd(CONCAT44(extraout_s1,uStack_30),CONCAT44(extraout_s1,uStack_30),2);
        uStack_30 = (undefined4)uVar15;
        uStack_34 = auStack_80._0_4_;
        UnityEngine.Vector3::Normalize(uStack_30,&uStack_34,0);
        uStack_c0 = *(undefined4 *)(param_1 + 0x3a8);
        uStack_bc = 0;
        uStack_c4 = uStack_2c;
        UnityEngine.Vector3::op_Multiply(uStack_c0,&uStack_8c,0,uStack_34,uStack_30);
        if (iVar11 == 0) goto LAB_0010ebf4;
        *(undefined4 *)(iVar11 + 0x18) = uStack_84;
        *(undefined8 *)(iVar11 + 0x10) = uStack_8c;
        *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(param_1 + 0xb0);
        iStack_94 = iStack_94 + -1;
        piVar14 = piStack_ac;
        in_d16 = uStack_8c;
      }
    }
    fVar7 = (float)EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127da28,0);
    return fVar7;
  }
LAB_0010ec22:
  iVar5 = func_0x00e899f0();
  uStack_c8 = 0x10ec27;
  iStack_e0 = param_1;
  uStack_dc = unaff_r10;
  piStack_d8 = piVar10;
  iStack_d4 = iVar11;
  piStack_d0 = piVar6;
  puStack_cc = auStack_80 + 0x78;
  if (cRam0141cfb8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar3;
    cRam0141cfb8 = '\x01';
  }
  puVar12 = PTR_DAT_0127ca34;
  uStack_e8 = 0;
  uStack_ec = 0;
  uStack_e4 = 0;
  iVar11 = *(int *)(iVar5 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  piStack_150 = piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    iVar8 = *(int *)puVar12;
    puVar12 = (undefined *)0x0;
    param_1 = UnityEngine.Transform::FindChild
                        (iVar11,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x44),0);
    uStack_13c = 0;
    UnityEngine.Vector3::_ctor
              (&uStack_ec,*(undefined4 *)(iVar5 + 0x208),0x3f000000,*(undefined4 *)(iVar5 + 0x210));
    if ((*(int *)(iVar5 + 0x28c) != 0) &&
       (puVar12 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28c),0),
       param_1 != 0)) {
      UnityEngine.Transform::get_position(&uStack_f8,param_1,0);
      iStack_14c = 0;
      if (puVar12 != (undefined *)0x0) {
        uStack_13c = 0;
        UnityEngine.Transform::set_position(puVar12,uStack_f8,uStack_f4,uStack_f0);
        if (*(int *)(iVar5 + 0x28c) != 0) {
          puVar12 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28c),0);
          UnityEngine.Vector3::get_down(&uStack_104,0,0);
          uStack_13c = uStack_100;
          iStack_138 = iStack_fc;
          piStack_134 = (int *)0x0;
          UnityEngine.Vector3::op_Multiply(&uStack_110,0,0x3dcccccd,uStack_104);
          iStack_14c = 0;
          if (puVar12 != (undefined *)0x0) {
            uStack_13c = 0;
            UnityEngine.Transform::Translate(puVar12,uStack_110,uStack_10c,uStack_108);
            if (*(int *)(iVar5 + 0x28c) != 0) {
              iVar8 = 0;
              iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28c),0);
              iStack_14c = iVar8;
              if (iVar11 != 0) {
                uStack_13c = 0;
                UnityEngine.Transform::LookAt(iVar11,uStack_ec,uStack_e8,uStack_e4);
                if (*(int *)(iVar5 + 0x28c) != 0) {
                  puVar12 = (undefined *)
                            UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28c),0);
                  iVar11 = UnityEngine.Component::get_transform(param_1,0);
                  if (iVar11 != 0) {
                    param_1 = 0;
                    UnityEngine.Transform::get_position(&uStack_11c,iVar11,0);
                    UnityEngine.Vector3::get_up(&uStack_128,0,0);
                    if (puVar12 != (undefined *)0x0) {
                      uStack_13c = uStack_128;
                      iStack_138 = iStack_124;
                      piStack_134 = piStack_120;
                      uStack_130 = 0x42a00000;
                      uStack_12c = 0;
                      UnityEngine.Transform::RotateAround(puVar12,uStack_11c,uStack_118,uStack_114);
                      piStack_150 = piStack_120;
                      iStack_14c = iStack_124;
                      if (*(int *)(iVar5 + 0x28c) != 0) {
                        UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar5 + 0x28c),1,0);
                        if ((*(int *)(iVar5 + 0x28c) != 0) &&
                           (fVar7 = (float)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                     (*(int *)(iVar5 + 0x28c),
                                                      *(undefined4 *)PTR_DAT_0127d798), fVar7 != 0.0
                           )) {
                          *(undefined4 *)((int)fVar7 + 0x14) = *(undefined4 *)(iVar5 + 0x2e8);
                          *(undefined4 *)((int)fVar7 + 0x18) = 0xc3020000;
                          return fVar7;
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
  iVar11 = func_0x00e899f0();
  uStack_140 = 0x10ee0f;
  uStack_168 = 0;
  uStack_160 = 0;
  iVar5 = *(int *)(iVar11 + 0x37c);
  iStack_154 = param_1;
  puStack_148 = puVar12;
  ppuStack_144 = &puStack_cc;
  if (iVar5 != 0) {
    uVar13 = *(uint *)(iVar11 + 0x35c);
    if (*(uint *)(iVar5 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar13 * 0xc;
    Mantis::set_DiveTargetPos
              (iVar11,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
               *(undefined4 *)(iVar5 + 0x18));
    Mantis::get_DiveTargetPos(&uStack_174,iVar11,0);
    if (*(int *)(iVar11 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_180,*(int *)(iVar11 + 0xc),0);
      UnityEngine.Vector3::op_Subtraction(&uStack_18c,0,uStack_174,uStack_170);
      uStack_160 = uStack_184;
      uStack_168 = uStack_18c;
      UnityEngine.Vector3::get_normalized(&uStack_198,&uStack_168,0);
      *(undefined4 *)(iVar11 + 0x5c) = uStack_190;
      *(undefined8 *)(iVar11 + 0x54) = uStack_198;
      func_0x00e97d5c(&uStack_15c,0x31,iVar11);
      fVar7 = (float)(*(code *)*puStack_158)(uStack_15c,1);
      return fVar7;
    }
  }
  iVar11 = func_0x00e899f0();
  iVar5 = *(int *)(iVar11 + 0x37c);
  uStack_1d4 = unaff_d8;
  if (iVar5 != 0) {
    uVar13 = *(uint *)(iVar11 + 0x35c);
    if (*(uint *)(iVar5 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar11 + 0xc) != 0) {
      uVar3 = *(undefined4 *)(iVar5 + uVar13 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_1e8,*(int *)(iVar11 + 0xc),0);
      iVar5 = *(int *)(iVar11 + 0x37c);
      if (iVar5 != 0) {
        uVar13 = *(uint *)(iVar11 + 0x35c);
        if (*(uint *)(iVar5 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_1f0 = 0;
        uStack_1f4 = 0;
        uStack_1ec = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_1f4,uVar3,uStack_1e4,*(undefined4 *)(iVar5 + uVar13 * 0xc + 0x18));
        uVar2 = uStack_1ec;
        uVar9 = uStack_1f0;
        uVar3 = uStack_1f4;
        func_0x00e97d5c(&uStack_1dc,0x16,iVar11);
        fVar7 = (float)(*(code *)*puStack_1d8)(uStack_1dc,uVar3,uVar9,uVar2);
        return fVar7;
      }
    }
  }
  iVar11 = func_0x00e899f0();
  iVar11 = *(int *)(iVar11 + 0x248);
  if (iVar11 == 0) {
    iVar11 = func_0x00e899f0();
  }
  iVar11 = *(int *)(iVar11 + 8);
  fVar7 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar11 != 0) {
    *(float *)(iVar11 + 8) = fVar7;
    return fVar7;
  }
  iVar11 = func_0x00e899f0();
  if (*(char *)(iVar11 + 0xc) != '\0') {
    uVar3 = UnityEngine.Time::get_time(0,0);
    iVar11 = *(int *)(iVar11 + 8);
    if (iVar11 == 0) {
      iVar11 = func_0x00e899f0();
      if (*(int *)(iVar11 + 8) != 0) {
        return *(float *)(*(int *)(iVar11 + 8) + 0xc);
      }
      iVar11 = func_0x00e899f0(0);
      if (*(char *)(iVar11 + 0xc) == '\0') {
        return 0.0;
      }
      uVar9 = UnityEngine.Time::get_time(0,0);
      iVar11 = *(int *)(iVar11 + 8);
      uVar3 = extraout_s0;
      if (iVar11 != 0) {
        in_d16 = CONCAT44(uVar9,uVar9);
        uVar3 = *(undefined4 *)(iVar11 + 8);
      }
      uVar15 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_01,uVar3),2,0x20);
      if (iVar11 != 0) {
        fVar7 = *(float *)(iVar11 + 0xc);
        if ((float)uVar15 < *(float *)(iVar11 + 0xc)) {
          fVar7 = (float)uVar15;
        }
        return fVar7;
      }
      iVar11 = func_0x00e899f0(uVar9);
      if (cRam0141dc80 == '\0') {
        uVar3 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
        uVar3 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
        cRam0141dc80 = '\x01';
      }
      puVar1 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar11 + 0x10) = 1;
      *(undefined1 *)(iVar11 + 0x11) = 1;
      *(undefined4 *)(iVar11 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar11 + 0x18) = 1;
      *(undefined1 *)(iVar11 + 0x19) = 1;
      *(undefined4 *)(iVar11 + 0x1c) = 0x3f800000;
      puVar12 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)puVar1;
      *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)puVar12;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar7 = (float)(*pcRam014249f4)(iVar11);
      return fVar7;
    }
    uVar15 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                            CONCAT44(extraout_s1_00,*(undefined4 *)(iVar11 + 8)),2,0x20);
    if (*(float *)(iVar11 + 0xc) < (float)uVar15) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void CoopMantis__CoopFlyLaserStart (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10ac28

float CoopMantis::CoopFlyLaserStart(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined *puVar9;
  uint uVar10;
  int unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  undefined4 uStack_120;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined1 auStack_bc [12];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  int iStack_88;
  undefined *puStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar6 = (int)register0x00000054 + -8;
  if (cRam0141cfb8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar3;
    cRam0141cfb8 = '\x01';
  }
  puVar9 = PTR_DAT_0127ca34;
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  iVar8 = *(int *)(param_1 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_88 = iVar8;
  if (iVar8 != 0) {
    iVar4 = *(int *)puVar9;
    puVar9 = (undefined *)0x0;
    unaff_r8 = UnityEngine.Transform::FindChild
                         (iVar8,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x44),0);
    uStack_78 = 0;
    UnityEngine.Vector3::_ctor
              (&uStack_28,*(undefined4 *)(param_1 + 0x208),0x3f000000,
               *(undefined4 *)(param_1 + 0x210));
    if ((*(int *)(param_1 + 0x28c) != 0) &&
       (puVar9 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28c),0),
       unaff_r8 != 0)) {
      UnityEngine.Transform::get_position(&uStack_34,unaff_r8,0);
      iStack_88 = 0;
      if (puVar9 != (undefined *)0x0) {
        uStack_78 = 0;
        UnityEngine.Transform::set_position(puVar9,uStack_34,uStack_30,uStack_2c);
        if (*(int *)(param_1 + 0x28c) != 0) {
          puVar9 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28c),0);
          UnityEngine.Vector3::get_down(&uStack_40,0,0);
          uStack_78 = uStack_3c;
          iStack_74 = iStack_38;
          uStack_70 = 0;
          UnityEngine.Vector3::op_Multiply(&uStack_4c,0,0x3dcccccd,uStack_40);
          iStack_88 = 0;
          if (puVar9 != (undefined *)0x0) {
            uStack_78 = 0;
            UnityEngine.Transform::Translate(puVar9,uStack_4c,uStack_48,uStack_44);
            if (*(int *)(param_1 + 0x28c) != 0) {
              iVar4 = 0;
              iVar8 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28c),0);
              iStack_88 = iVar4;
              if (iVar8 != 0) {
                uStack_78 = 0;
                UnityEngine.Transform::LookAt(iVar8,uStack_28,uStack_24,uStack_20);
                if (*(int *)(param_1 + 0x28c) != 0) {
                  puVar9 = (undefined *)
                           UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28c),0);
                  iVar8 = UnityEngine.Component::get_transform(unaff_r8,0);
                  if (iVar8 != 0) {
                    unaff_r8 = 0;
                    UnityEngine.Transform::get_position(&uStack_58,iVar8,0);
                    UnityEngine.Vector3::get_up(&uStack_64,0,0);
                    if (puVar9 != (undefined *)0x0) {
                      uStack_78 = uStack_64;
                      iStack_74 = iStack_60;
                      uStack_70 = uStack_5c;
                      uStack_6c = 0x42a00000;
                      uStack_68 = 0;
                      UnityEngine.Transform::RotateAround(puVar9,uStack_58,uStack_54,uStack_50);
                      iStack_88 = iStack_60;
                      if (*(int *)(param_1 + 0x28c) != 0) {
                        UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 0x28c),1,0);
                        if ((*(int *)(param_1 + 0x28c) != 0) &&
                           (fVar5 = (float)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                     (*(int *)(param_1 + 0x28c),
                                                      *(undefined4 *)PTR_DAT_0127d798), fVar5 != 0.0
                           )) {
                          *(undefined4 *)((int)fVar5 + 0x14) = *(undefined4 *)(param_1 + 0x2e8);
                          *(undefined4 *)((int)fVar5 + 0x18) = 0xc3020000;
                          return fVar5;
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
  iVar8 = func_0x00e899f0();
  uStack_7c = 0x10ee0f;
  uStack_a4 = 0;
  uStack_9c = 0;
  iVar4 = *(int *)(iVar8 + 0x37c);
  iStack_90 = unaff_r8;
  puStack_84 = puVar9;
  iStack_80 = iVar6;
  if (iVar4 != 0) {
    uVar10 = *(uint *)(iVar8 + 0x35c);
    if (*(uint *)(iVar4 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = iVar4 + uVar10 * 0xc;
    Mantis::set_DiveTargetPos
              (iVar8,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
               *(undefined4 *)(iVar4 + 0x18));
    Mantis::get_DiveTargetPos(&uStack_b0,iVar8,0);
    if (*(int *)(iVar8 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_bc,*(int *)(iVar8 + 0xc),0);
      UnityEngine.Vector3::op_Subtraction(&uStack_c8,0,uStack_b0,uStack_ac);
      uStack_9c = uStack_c0;
      uStack_a4 = uStack_c8;
      UnityEngine.Vector3::get_normalized(&uStack_d4,&uStack_a4,0);
      *(undefined4 *)(iVar8 + 0x5c) = uStack_cc;
      *(undefined8 *)(iVar8 + 0x54) = uStack_d4;
      func_0x00e97d5c(&uStack_98,0x31,iVar8);
      fVar5 = (float)(*(code *)*puStack_94)(uStack_98,1);
      return fVar5;
    }
  }
  iVar6 = func_0x00e899f0();
  iVar8 = *(int *)(iVar6 + 0x37c);
  if (iVar8 != 0) {
    uVar10 = *(uint *)(iVar6 + 0x35c);
    if (*(uint *)(iVar8 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      uVar3 = *(undefined4 *)(iVar8 + uVar10 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_124,*(int *)(iVar6 + 0xc),0);
      iVar8 = *(int *)(iVar6 + 0x37c);
      if (iVar8 != 0) {
        uVar10 = *(uint *)(iVar6 + 0x35c);
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_12c = 0;
        uStack_130 = 0;
        uStack_128 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_130,uVar3,uStack_120,*(undefined4 *)(iVar8 + uVar10 * 0xc + 0x18));
        uVar2 = uStack_128;
        uVar7 = uStack_12c;
        uVar3 = uStack_130;
        func_0x00e97d5c(&uStack_118,0x16,iVar6);
        fVar5 = (float)(*(code *)*puStack_114)(uStack_118,uVar3,uVar7,uVar2);
        return fVar5;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 0x248);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  iVar6 = *(int *)(iVar6 + 8);
  fVar5 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar6 != 0) {
    *(float *)(iVar6 + 8) = fVar5;
    return fVar5;
  }
  iVar6 = func_0x00e899f0();
  if (*(char *)(iVar6 + 0xc) != '\0') {
    uVar3 = UnityEngine.Time::get_time(0,0);
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 == 0) {
      iVar6 = func_0x00e899f0();
      if (*(int *)(iVar6 + 8) != 0) {
        return *(float *)(*(int *)(iVar6 + 8) + 0xc);
      }
      iVar6 = func_0x00e899f0(0);
      if (*(char *)(iVar6 + 0xc) == '\0') {
        return 0.0;
      }
      uVar7 = UnityEngine.Time::get_time(0,0);
      iVar6 = *(int *)(iVar6 + 8);
      uVar3 = extraout_s0;
      if (iVar6 != 0) {
        in_d16 = CONCAT44(uVar7,uVar7);
        uVar3 = *(undefined4 *)(iVar6 + 8);
      }
      uVar11 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar3),2,0x20);
      if (iVar6 != 0) {
        fVar5 = *(float *)(iVar6 + 0xc);
        if ((float)uVar11 < *(float *)(iVar6 + 0xc)) {
          fVar5 = (float)uVar11;
        }
        return fVar5;
      }
      iVar6 = func_0x00e899f0(uVar7);
      if (cRam0141dc80 == '\0') {
        uVar3 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
        uVar3 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
        cRam0141dc80 = '\x01';
      }
      puVar1 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar6 + 0x10) = 1;
      *(undefined1 *)(iVar6 + 0x11) = 1;
      *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar6 + 0x18) = 1;
      *(undefined1 *)(iVar6 + 0x19) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
      puVar9 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar1;
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar9;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar5 = (float)(*pcRam014249f4)(iVar6);
      return fVar5;
    }
    uVar11 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2
                            ,0x20);
    if (*(float *)(iVar6 + 0xc) < (float)uVar11) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void CoopMantis__OnCoopDive (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10ae10

float CoopMantis::OnCoopDive(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 uVar10;
  undefined8 in_d16;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [4];
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  uStack_2c = 0;
  uStack_24 = 0;
  iVar6 = *(int *)(param_1 + 0x37c);
  if (iVar6 != 0) {
    uVar8 = *(uint *)(param_1 + 0x35c);
    if (*(uint *)(iVar6 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = iVar6 + uVar8 * 0xc;
    Mantis::set_DiveTargetPos
              (param_1,*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
               *(undefined4 *)(iVar6 + 0x18));
    Mantis::get_DiveTargetPos(&uStack_38,param_1,0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_44,*(int *)(param_1 + 0xc),0);
      UnityEngine.Vector3::op_Subtraction(&uStack_50,0,uStack_38,uStack_34);
      uStack_24 = uStack_48;
      uStack_2c = uStack_50;
      UnityEngine.Vector3::get_normalized(&uStack_5c,&uStack_2c,0);
      *(undefined4 *)(param_1 + 0x5c) = uStack_54;
      *(undefined8 *)(param_1 + 0x54) = uStack_5c;
      func_0x00e97d5c(&uStack_20,0x31,param_1);
      fVar4 = (float)(*(code *)*puStack_1c)(uStack_20,1);
      return fVar4;
    }
  }
  iVar6 = func_0x00e899f0();
  iVar7 = *(int *)(iVar6 + 0x37c);
  if (iVar7 != 0) {
    uVar8 = *(uint *)(iVar6 + 0x35c);
    if (*(uint *)(iVar7 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      uVar10 = *(undefined4 *)(iVar7 + uVar8 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_ac,*(int *)(iVar6 + 0xc),0);
      iVar7 = *(int *)(iVar6 + 0x37c);
      if (iVar7 != 0) {
        uVar8 = *(uint *)(iVar6 + 0x35c);
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_b4 = 0;
        uStack_b8 = 0;
        uStack_b0 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_b8,uVar10,uStack_a8,*(undefined4 *)(iVar7 + uVar8 * 0xc + 0x18));
        uVar3 = uStack_b0;
        uVar5 = uStack_b4;
        uVar10 = uStack_b8;
        func_0x00e97d5c(&uStack_a0,0x16,iVar6);
        fVar4 = (float)(*(code *)*puStack_9c)(uStack_a0,uVar10,uVar5,uVar3);
        return fVar4;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 0x248);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  iVar6 = *(int *)(iVar6 + 8);
  fVar4 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar6 != 0) {
    *(float *)(iVar6 + 8) = fVar4;
    return fVar4;
  }
  iVar6 = func_0x00e899f0();
  if (*(char *)(iVar6 + 0xc) != '\0') {
    uVar10 = UnityEngine.Time::get_time(0,0);
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 == 0) {
      iVar6 = func_0x00e899f0();
      if (*(int *)(iVar6 + 8) != 0) {
        return *(float *)(*(int *)(iVar6 + 8) + 0xc);
      }
      iVar6 = func_0x00e899f0(0);
      if (*(char *)(iVar6 + 0xc) == '\0') {
        return 0.0;
      }
      uVar5 = UnityEngine.Time::get_time(0,0);
      iVar6 = *(int *)(iVar6 + 8);
      uVar10 = extraout_s0;
      if (iVar6 != 0) {
        in_d16 = CONCAT44(uVar5,uVar5);
        uVar10 = *(undefined4 *)(iVar6 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar10),2,0x20);
      if (iVar6 != 0) {
        fVar4 = *(float *)(iVar6 + 0xc);
        if ((float)uVar9 < *(float *)(iVar6 + 0xc)) {
          fVar4 = (float)uVar9;
        }
        return fVar4;
      }
      iVar6 = func_0x00e899f0(uVar5);
      if (cRam0141dc80 == '\0') {
        uVar10 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar10;
        uVar10 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar10;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar6 + 0x10) = 1;
      *(undefined1 *)(iVar6 + 0x11) = 1;
      *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar6 + 0x18) = 1;
      *(undefined1 *)(iVar6 + 0x19) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar4 = (float)(*pcRam014249f4)(iVar6);
      return fVar4;
    }
    uVar9 = FloatVectorSub(CONCAT44(uVar10,uVar10),CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),
                           2,0x20);
    if (*(float *)(iVar6 + 0xc) < (float)uVar9) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void CoopMantis__LookAtTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10aed0

float CoopMantis::LookAtTargetPoint(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined4 uVar9;
  undefined8 in_d16;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  iVar6 = *(int *)(param_1 + 0x37c);
  if (iVar6 != 0) {
    uVar7 = *(uint *)(param_1 + 0x35c);
    if (*(uint *)(iVar6 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar9 = *(undefined4 *)(iVar6 + uVar7 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_3c,*(int *)(param_1 + 0xc),0);
      iVar6 = *(int *)(param_1 + 0x37c);
      if (iVar6 != 0) {
        uVar7 = *(uint *)(param_1 + 0x35c);
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_48,uVar9,uStack_38,*(undefined4 *)(iVar6 + uVar7 * 0xc + 0x18));
        uVar3 = uStack_40;
        uVar5 = uStack_44;
        uVar9 = uStack_48;
        func_0x00e97d5c(&uStack_30,0x16,param_1);
        fVar4 = (float)(*(code *)*puStack_2c)(uStack_30,uVar9,uVar5,uVar3);
        return fVar4;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 0x248);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  iVar6 = *(int *)(iVar6 + 8);
  fVar4 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar6 != 0) {
    *(float *)(iVar6 + 8) = fVar4;
    return fVar4;
  }
  iVar6 = func_0x00e899f0();
  if (*(char *)(iVar6 + 0xc) != '\0') {
    uVar9 = UnityEngine.Time::get_time(0,0);
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 == 0) {
      iVar6 = func_0x00e899f0();
      if (*(int *)(iVar6 + 8) != 0) {
        return *(float *)(*(int *)(iVar6 + 8) + 0xc);
      }
      iVar6 = func_0x00e899f0(0);
      if (*(char *)(iVar6 + 0xc) == '\0') {
        return 0.0;
      }
      uVar5 = UnityEngine.Time::get_time(0,0);
      iVar6 = *(int *)(iVar6 + 8);
      uVar9 = extraout_s0;
      if (iVar6 != 0) {
        in_d16 = CONCAT44(uVar5,uVar5);
        uVar9 = *(undefined4 *)(iVar6 + 8);
      }
      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar9),2,0x20);
      if (iVar6 != 0) {
        fVar4 = *(float *)(iVar6 + 0xc);
        if ((float)uVar8 < *(float *)(iVar6 + 0xc)) {
          fVar4 = (float)uVar8;
        }
        return fVar4;
      }
      iVar6 = func_0x00e899f0(uVar5);
      if (cRam0141dc80 == '\0') {
        uVar9 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar9;
        uVar9 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar9;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar6 + 0x10) = 1;
      *(undefined1 *)(iVar6 + 0x11) = 1;
      *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar6 + 0x18) = 1;
      *(undefined1 *)(iVar6 + 0x19) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar4 = (float)(*pcRam014249f4)(iVar6);
      return fVar4;
    }
    uVar8 = FloatVectorSub(CONCAT44(uVar9,uVar9),CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,
                           0x20);
    if (*(float *)(iVar6 + 0xc) < (float)uVar8) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void CoopMantis__OnTouchPlayer (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10af8c

float CoopMantis::OnTouchPlayer(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar3 = *(int *)(param_1 + 0x248);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  iVar3 = *(int *)(iVar3 + 8);
  fVar4 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar3 != 0) {
    *(float *)(iVar3 + 8) = fVar4;
    return fVar4;
  }
  iVar3 = func_0x00e899f0();
  if (*(char *)(iVar3 + 0xc) != '\0') {
    uVar5 = UnityEngine.Time::get_time(0,0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return *(float *)(*(int *)(iVar3 + 8) + 0xc);
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return 0.0;
      }
      uVar6 = UnityEngine.Time::get_time(0,0);
      iVar3 = *(int *)(iVar3 + 8);
      uVar5 = extraout_s0;
      if (iVar3 != 0) {
        in_d16 = CONCAT44(uVar6,uVar6);
        uVar5 = *(undefined4 *)(iVar3 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
      if (iVar3 != 0) {
        fVar4 = *(float *)(iVar3 + 0xc);
        if ((float)uVar7 < *(float *)(iVar3 + 0xc)) {
          fVar4 = (float)uVar7;
        }
        return fVar4;
      }
      iVar3 = func_0x00e899f0(uVar6);
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar4 = (float)(*pcRam014249f4)(iVar3);
      return fVar4;
    }
    uVar7 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,
                           0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar7) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void CoopMantis__OnRage (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10afa8

void CoopMantis::OnRage(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x3b9) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x364) = 1;
  *(undefined1 *)(param_1 + 0x3b9) = 0;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x388) = uVar1;
  return;
}



// void CoopMantis__OnHit (CoopMantis_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x10afd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float CoopMantis::OnHit(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r1;
  int iVar10;
  int *piVar11;
  int iVar12;
  float fVar13;
  uint uVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar15;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 uVar16;
  undefined8 in_d18;
  undefined8 uVar17;
  undefined1 auStack_6c [16];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cfbc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar3;
    cRam0141cfbc = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  uStack_2c = 0;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  fVar13 = *(float *)(param_1 + 0x94);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  fVar5 = *(float *)(*(int *)(iVar4 + 0x50) + 0x14);
  if (fVar13 == fVar5) {
    return fVar5;
  }
  if (param_2 != 0) {
    iVar4 = *(int *)(param_2 + 0x14);
    func_0x00e97d5c(&uStack_28,0x27,param_1);
    iVar6 = (*(code *)*puStack_24)(uStack_28);
    if (iVar6 == 1) {
      ShowDefent(param_1);
      uVar3 = UnityEngine.Time::get_time(0,0);
      iVar4 = iVar4 / 10;
      uVar15 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                              CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x388)),2,0x20);
      if (*(float *)(param_1 + 0x398) < (float)uVar15) {
        *(undefined1 *)(param_1 + 0x364) = 0;
        iVar6 = *(int *)(param_1 + 0x70);
        uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        uVar17 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x268)),0,0,0,0x20);
        iVar6 = iVar6 - *(int *)(param_1 + 0x6c);
        uVar16 = FloatVectorMult(uVar16,CONCAT44((int)((ulonglong)uVar15 >> 0x20),
                                                 *(undefined4 *)(param_1 + 0x264)),2,0x20);
        uVar15 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        uVar16 = FloatVectorMult(uVar16,uVar17,2,0x20);
        if ((float)uVar15 < (float)uVar16) {
          *(undefined4 *)(param_1 + 600) = 0;
        }
      }
    }
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - iVar4;
    UnityEngine.Vector3::get_zero(&uStack_40,0,0);
    uStack_2c = uStack_38;
    uStack_34 = uStack_40;
    func_0x00e97d5c(&uStack_28,0x29,param_1);
    iVar4 = (*(code *)*puStack_24)(uStack_28,&uStack_34);
    uVar3 = extraout_s1_00;
    if (iVar4 == 1) {
      piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da2c,0);
      piVar11 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != *(int *)PTR_DAT_0127c750) {
          piVar7 = (int *)0x0;
        }
        piVar11 = piVar7;
      }
      uVar3 = (undefined4)uStack_34;
      uVar9 = uStack_34._4_4_;
      UnityEngine.Quaternion::get_identity(auStack_50,0,0);
      UnityEngine.Object::Instantiate(0,piVar11,uVar3,uVar9);
      uVar3 = extraout_s1_01;
    }
    fVar13 = *(float *)(param_1 + 0x26c);
    iVar6 = (int)fVar13 * *(int *)(param_1 + 0x70);
    iVar4 = *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c);
    in_d18 = CONCAT44(iVar4,iVar4);
    uVar16 = FixedToFP(in_d18,0,0,0,0x20);
    in_d16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar15 = FloatVectorMult(CONCAT44(uVar3,*(undefined4 *)(param_1 + 0x264)),in_d16,2,0x20);
    if ((float)uVar16 <= (float)uVar15) {
      return fVar13;
    }
    *(int *)(param_1 + 0x26c) = (int)fVar13 + 1;
    EnemyBoss::set_CanShot(param_1,1,0);
    puVar1 = PTR_DAT_0127d7ec;
    iVar4 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x34);
    func_0x00e97d5c(&uStack_28,0xd,param_1);
    (*(code *)*puStack_24)(uStack_28,uVar3);
    Mantis::DisableAllEffect(param_1,0);
    func_0x00e97d5c(&uStack_28,0x32,param_1);
    (*(code *)*puStack_24)(uStack_28);
    EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127da30,0);
    piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da34,0);
    piVar11 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
      piVar11 = piVar7;
    }
    if ((*(int *)(param_1 + 0x204) != 0) &&
       (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x204),0), iVar4 != 0)) {
      UnityEngine.Transform::get_position(&uStack_5c,iVar4,0);
      UnityEngine.Quaternion::get_identity(auStack_6c,0,0);
      UnityEngine.Object::Instantiate(0,piVar11,uStack_5c,uStack_58);
      func_0x00e97d5c(&uStack_28,0x35,param_1);
      fVar13 = (float)(*(code *)*puStack_24)(uStack_28);
      return fVar13;
    }
  }
  uVar15 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  iVar8 = (int)uVar15;
  iVar4 = 0;
  if (*(int *)(iVar8 + 0x378) != 0) {
    uVar15 = Timer::Ready(*(int *)(iVar8 + 0x378),0);
    iVar6 = (int)((ulonglong)uVar15 >> 0x20);
    if ((float)uVar15 != 1.4013e-45) {
      return (float)uVar15;
    }
    uVar15 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0010f3f0);
    iVar4 = 1;
    iVar12 = 4;
    do {
      iVar10 = *(int *)(iVar8 + 0x374);
      if (iVar10 == 0) goto LAB_0010f3e0;
      uVar14 = iVar12 - 4;
      if (*(uint *)(iVar10 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = UnityEngine.Time::get_time(0,0);
      iVar6 = *(int *)(iVar10 + iVar12 * 4);
      if (iVar6 != 0) {
        in_d16 = CONCAT44(iVar4,iVar4);
        in_d18 = CONCAT44(uVar14,uVar14);
      }
      uVar16 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar16,uVar15,2,0x20);
      uVar16 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(iVar6 + 0x14) = (int)uVar16;
      iVar10 = *(int *)(iVar8 + 0x370);
      if (iVar10 == 0) goto LAB_0010f3e0;
      if (*(uint *)(iVar10 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar6 = extraout_r1;
      }
      iVar10 = *(int *)(iVar10 + iVar12 * 4);
      iVar4 = 0;
      if (iVar10 == 0) goto LAB_0010f3e0;
      FadeInAlphaAnimationScript::FadeIn(iVar10,0);
      iVar4 = iVar12 + 1;
      iVar6 = iVar12 + -3;
      iVar12 = iVar4;
    } while (iVar6 < 3);
    iVar4 = 0;
    if (*(int *)(iVar8 + 0x378) != 0) {
      iVar4 = *(int *)(*(int *)(iVar8 + 0x378) + 8);
      fVar13 = (float)UnityEngine.Time::get_time(0,0);
      if (iVar4 != 0) {
        *(float *)(iVar4 + 8) = fVar13;
        return fVar13;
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
          uVar9 = UnityEngine.Time::get_time(0,0);
          iVar4 = *(int *)(iVar4 + 8);
          uVar3 = extraout_s0;
          if (iVar4 != 0) {
            in_d16 = CONCAT44(uVar9,uVar9);
            uVar3 = *(undefined4 *)(iVar4 + 8);
          }
          uVar15 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_03,uVar3),2,0x20);
          if (iVar4 != 0) {
            fVar13 = *(float *)(iVar4 + 0xc);
            if ((float)uVar15 < *(float *)(iVar4 + 0xc)) {
              fVar13 = (float)uVar15;
            }
            return fVar13;
          }
          iVar4 = func_0x00e899f0(uVar9);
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
          fVar13 = (float)(*pcRam014249f4)(iVar4);
          return fVar13;
        }
        uVar15 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                CONCAT44(extraout_s1_02,*(undefined4 *)(iVar4 + 8)),2,0x20);
        if (*(float *)(iVar4 + 0xc) < (float)uVar15) {
          return 1.4013e-45;
        }
      }
      return 0.0;
    }
  }
LAB_0010f3e0:
  fVar13 = (float)func_0x00e899f0(iVar4,iVar6);
  return fVar13;
}



// void CoopMantis__ShowDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10b32c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float CoopMantis::ShowDefent(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int extraout_r1;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x378) != 0) {
    uVar11 = Timer::Ready(*(int *)(param_1 + 0x378),0);
    param_2 = (int)((ulonglong)uVar11 >> 0x20);
    if ((float)uVar11 != 1.4013e-45) {
      return (float)uVar11;
    }
    uVar11 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0010f3f0);
    iVar3 = 1;
    iVar8 = 4;
    do {
      iVar7 = *(int *)(param_1 + 0x374);
      if (iVar7 == 0) goto LAB_0010f3e0;
      uVar9 = iVar8 - 4;
      if (*(uint *)(iVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = UnityEngine.Time::get_time(0,0);
      param_2 = *(int *)(iVar7 + iVar8 * 4);
      if (param_2 != 0) {
        in_d16 = CONCAT44(iVar3,iVar3);
        in_d18 = CONCAT44(uVar9,uVar9);
      }
      uVar10 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar10,uVar11,2,0x20);
      uVar10 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(param_2 + 0x14) = (int)uVar10;
      iVar7 = *(int *)(param_1 + 0x370);
      if (iVar7 == 0) goto LAB_0010f3e0;
      if (*(uint *)(iVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
        param_2 = extraout_r1;
      }
      iVar7 = *(int *)(iVar7 + iVar8 * 4);
      iVar3 = 0;
      if (iVar7 == 0) goto LAB_0010f3e0;
      FadeInAlphaAnimationScript::FadeIn(iVar7,0);
      iVar3 = iVar8 + 1;
      param_2 = iVar8 + -3;
      iVar8 = iVar3;
    } while (param_2 < 3);
    iVar3 = 0;
    if (*(int *)(param_1 + 0x378) != 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x378) + 8);
      fVar4 = (float)UnityEngine.Time::get_time(0,0);
      if (iVar3 != 0) {
        *(float *)(iVar3 + 8) = fVar4;
        return fVar4;
      }
      iVar3 = func_0x00e899f0();
      if (*(char *)(iVar3 + 0xc) != '\0') {
        uVar5 = UnityEngine.Time::get_time(0,0);
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 == 0) {
          iVar3 = func_0x00e899f0();
          if (*(int *)(iVar3 + 8) != 0) {
            return *(float *)(*(int *)(iVar3 + 8) + 0xc);
          }
          iVar3 = func_0x00e899f0(0);
          if (*(char *)(iVar3 + 0xc) == '\0') {
            return 0.0;
          }
          uVar6 = UnityEngine.Time::get_time(0,0);
          iVar3 = *(int *)(iVar3 + 8);
          uVar5 = extraout_s0;
          if (iVar3 != 0) {
            in_d16 = CONCAT44(uVar6,uVar6);
            uVar5 = *(undefined4 *)(iVar3 + 8);
          }
          uVar11 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
          if (iVar3 != 0) {
            fVar4 = *(float *)(iVar3 + 0xc);
            if ((float)uVar11 < *(float *)(iVar3 + 0xc)) {
              fVar4 = (float)uVar11;
            }
            return fVar4;
          }
          iVar3 = func_0x00e899f0(uVar6);
          if (cRam0141dc80 == '\0') {
            uVar5 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar5;
            uVar5 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar3 + 0x10) = 1;
          *(undefined1 *)(iVar3 + 0x11) = 1;
          *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar3 + 0x18) = 1;
          *(undefined1 *)(iVar3 + 0x19) = 1;
          *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar4 = (float)(*pcRam014249f4)(iVar3);
          return fVar4;
        }
        uVar11 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
        if (*(float *)(iVar3 + 0xc) < (float)uVar11) {
          return 1.4013e-45;
        }
      }
      return 0.0;
    }
  }
LAB_0010f3e0:
  fVar4 = (float)func_0x00e899f0(iVar3,param_2);
  return fVar4;
}



// void CoopMantis__OnHitResponse (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10b3f4

uint CoopMantis::OnHitResponse(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined8 uVar13;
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
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cfc0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar4;
    uVar4 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar4;
    uVar4 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar4;
    cRam0141cfc0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  uStack_2c = 0;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  uVar9 = *(uint *)(param_1 + 0x94);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  uVar6 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x14);
  if (uVar9 != uVar6) {
    func_0x00e97d5c(&uStack_28,0x27,param_1);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 == 1) {
      ShowDefent(param_1);
      uVar4 = UnityEngine.Time::get_time(0,0);
      uVar11 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                              CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x388)),2,0x20);
      if (*(float *)(param_1 + 0x398) < (float)uVar11) {
        *(undefined1 *)(param_1 + 0x364) = 0;
        iVar5 = *(int *)(param_1 + 0x70);
        uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar13 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x268)),0,0,0,0x20);
        iVar5 = iVar5 - *(int *)(param_1 + 0x6c);
        uVar12 = FloatVectorMult(uVar12,CONCAT44((int)((ulonglong)uVar11 >> 0x20),
                                                 *(undefined4 *)(param_1 + 0x264)),2,0x20);
        uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar12 = FloatVectorMult(uVar12,uVar13,2,0x20);
        if ((float)uVar11 < (float)uVar12) {
          *(undefined4 *)(param_1 + 600) = 0;
        }
      }
    }
    UnityEngine.Vector3::get_zero(&uStack_40,0,0);
    uStack_2c = uStack_38;
    uStack_34 = uStack_40;
    iVar5 = EnemyBoss::GetHitResponsePoint(param_1,&uStack_34,0);
    uVar4 = extraout_s1_00;
    if (iVar5 == 1) {
      piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da2c,0);
      uVar4 = uStack_2c;
      piVar10 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != *(int *)PTR_DAT_0127c750) {
          piVar7 = (int *)0x0;
        }
        piVar10 = piVar7;
      }
      uVar2 = (undefined4)uStack_34;
      uVar3 = uStack_34._4_4_;
      UnityEngine.Quaternion::get_identity(&uStack_50,0,0);
      UnityEngine.Object::Instantiate
                (0,piVar10,uVar2,uVar3,uVar4,uStack_50,uStack_4c,uStack_48,uStack_44,0);
      uVar4 = extraout_s1_01;
    }
    uVar6 = *(uint *)(param_1 + 0x26c);
    iVar8 = uVar6 * *(int *)(param_1 + 0x70);
    iVar5 = *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar11 = FloatVectorMult(CONCAT44(uVar4,*(undefined4 *)(param_1 + 0x264)),uVar11,2,0x20);
    if ((float)uVar11 < (float)uVar12) {
      *(uint *)(param_1 + 0x26c) = uVar6 + 1;
      EnemyBoss::set_CanShot(param_1,1,0);
      puVar1 = PTR_DAT_0127d7ec;
      iVar5 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x34);
      func_0x00e97d5c(&uStack_28,0xd,param_1);
      (*(code *)*puStack_24)(uStack_28,uVar4);
      Mantis::DisableAllEffect(param_1,0);
      func_0x00e97d5c(&uStack_28,0x32,param_1);
      (*(code *)*puStack_24)(uStack_28);
      EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127da30,0);
      piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da34,0);
      piVar10 = (int *)0x0;
      if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
        piVar10 = piVar7;
      }
      if ((*(int *)(param_1 + 0x204) == 0) ||
         (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x204),0), iVar5 == 0)) {
        iVar5 = func_0x00e899f0();
        return (uint)*(byte *)(iVar5 + 0x364);
      }
      UnityEngine.Transform::get_position(&uStack_5c,iVar5,0);
      UnityEngine.Quaternion::get_identity(&uStack_6c,0,0);
      UnityEngine.Object::Instantiate
                (0,piVar10,uStack_5c,uStack_58,uStack_54,uStack_6c,uStack_68,uStack_64,uStack_60,0);
      func_0x00e97d5c(&uStack_28,0x35,param_1);
      uVar6 = (*(code *)*puStack_24)(uStack_28);
    }
  }
  return uVar6;
}



// bool CoopMantis__NeedShowDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10b71c

undefined1 CoopMantis::NeedShowDefent(int param_1)

{
  return *(undefined1 *)(param_1 + 0x364);
}



// void CoopMantis__TouchPlayer (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10b724

void CoopMantis::TouchPlayer(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 *puVar6;
  int iVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 uVar8;
  uint extraout_s2;
  uint extraout_s2_00;
  uint extraout_s2_01;
  uint extraout_s2_02;
  uint extraout_s2_03;
  uint extraout_s2_04;
  uint extraout_s2_05;
  uint extraout_s2_06;
  uint extraout_s2_07;
  uint extraout_s2_08;
  uint extraout_s2_09;
  uint extraout_s2_10;
  undefined8 uVar9;
  undefined4 auStack_128 [2];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [8];
  undefined4 uStack_fc;
  undefined4 auStack_f8 [3];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cfc4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar2;
    cRam0141cfc4 = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_50 = 0;
  uStack_28 = 0;
  uStack_40 = 0;
  iVar7 = *(int *)(param_1 + 0x94);
  uStack_34 = uStack_4c;
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  if (iVar7 == *(int *)(*(int *)(iVar2 + 0x50) + 0x14)) {
    return;
  }
  if (*(int *)(param_1 + 0x248) != 0) {
    iVar2 = Timer::Ready(*(int *)(param_1 + 0x248),0);
    if (iVar2 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_20,0x2d,param_1);
    iVar2 = (*(code *)*puStack_1c)(uStack_20);
    puVar6 = &uStack_50;
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x1f8) != 0) {
        UnityEngine.Collider::get_bounds(&uStack_68,*(int *)(param_1 + 0x1f8),0);
        uStack_38 = uStack_68;
        uStack_34 = uStack_64;
        uStack_30 = uStack_60;
        uStack_2c = uStack_5c;
        uStack_28 = uStack_58;
        if ((*(int *)(param_1 + 0x50) != 0) &&
           (iVar2 = Player::GetCollider(*(int *)(param_1 + 0x50),0), iVar2 != 0)) {
          UnityEngine.Collider::get_bounds(&uStack_80,iVar2,0);
          iVar2 = UnityEngine.Bounds::Intersects(&uStack_38,uStack_80,uStack_7c,uStack_78);
          if (iVar2 != 1) {
            return;
          }
          if (*(int *)(param_1 + 0x50) != 0) {
            Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xb4),0);
            Enemy::CheckKnocked(param_1,*(undefined4 *)(param_1 + 0x284));
            OnTouchPlayer(param_1);
            if (*(int *)(param_1 + 0x360) != 0) goto LAB_0010f8ea;
            func_0x00e899f0();
            puVar6 = puStack_6c;
            goto LAB_0010f86c;
          }
        }
      }
    }
    else {
LAB_0010f86c:
      if (*(int *)(param_1 + 500) != 0) {
        UnityEngine.Collider::get_bounds(&uStack_98,*(int *)(param_1 + 500),0);
        *puVar6 = uStack_98;
        puVar6[1] = uStack_94;
        puVar6[2] = uStack_90;
        puVar6[3] = uStack_8c;
        uStack_40 = uStack_88;
        if ((*(int *)(param_1 + 0x50) != 0) &&
           (iVar2 = Player::GetCollider(*(int *)(param_1 + 0x50),0), iVar2 != 0)) {
          UnityEngine.Collider::get_bounds(&uStack_b0,iVar2,0);
          iVar2 = UnityEngine.Bounds::Intersects(&uStack_50,uStack_b0,uStack_ac,uStack_a8);
          if (iVar2 != 1) {
            return;
          }
          if (*(int *)(param_1 + 0x50) != 0) {
            Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xb4),0);
            Enemy::CheckKnocked(param_1,*(undefined4 *)(param_1 + 0x284));
            OnTouchPlayer(param_1);
            if (*(int *)(param_1 + 0x360) != 0) {
LAB_0010f8ea:
              OnTouchPlayer();
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uVar3 = extraout_s0;
  uVar4 = extraout_s2;
  uVar8 = extraout_s1;
  if (cRam0141d174 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1dc);
    *(undefined4 *)PTR_DAT_0127d80c = uVar3;
    cRam0141d174 = '\x01';
    uVar3 = extraout_s0_00;
    uVar4 = extraout_s2_00;
    uVar8 = extraout_s1_00;
  }
  uStack_e8 = 0;
  uStack_ec = 0;
  uStack_e4 = 0;
  if ((*(int *)(iVar2 + 0x50) != 0) &&
     (iVar7 = Player::GetTransform(*(int *)(iVar2 + 0x50),0), uVar3 = extraout_s0_01,
     uVar4 = extraout_s2_01, uVar8 = extraout_s1_01, iVar7 != 0)) {
    UnityEngine.Transform::get_forward(auStack_f8,iVar7,0);
    uVar3 = extraout_s0_02;
    uVar4 = extraout_s2_02;
    uVar8 = extraout_s1_02;
    if ((*(int *)(iVar2 + 0x50) != 0) &&
       (iVar7 = Player::GetTransform(*(int *)(iVar2 + 0x50),0), uVar3 = extraout_s0_03,
       uVar4 = extraout_s2_03, uVar8 = extraout_s1_03, iVar7 != 0)) {
      UnityEngine.Transform::get_forward(auStack_104,iVar7,0);
      UnityEngine.Vector3::_ctor(&uStack_ec,auStack_f8[0],0,uStack_fc,0);
      uVar3 = extraout_s0_04;
      uVar4 = extraout_s2_04;
      uVar8 = extraout_s1_04;
      if (*(int *)(iVar2 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_110,*(int *)(iVar2 + 0xc),0);
        uVar3 = extraout_s0_05;
        uVar4 = extraout_s2_05;
        uVar8 = extraout_s1_05;
        if ((*(int *)(iVar2 + 0x50) != 0) &&
           (iVar7 = Player::GetTransform(*(int *)(iVar2 + 0x50),0), uVar3 = extraout_s0_06,
           uVar4 = extraout_s2_06, uVar8 = extraout_s1_06, iVar7 != 0)) {
          UnityEngine.Transform::get_position(&uStack_11c,iVar7,0);
          UnityEngine.Vector3::op_Subtraction
                    (auStack_128,0,uStack_110,uStack_10c,uStack_108,uStack_11c,uStack_118,uStack_114
                     ,0);
          uVar4 = UnityEngine.Vector3::Angle
                            (0,uStack_ec,uStack_e8,uStack_e4,auStack_128[0],0,uStack_120,0);
          uVar4 = uVar4 & 0x7fffffff;
          uVar9 = FloatVectorNeg(CONCAT44(extraout_r1,extraout_r1),2,2);
          uVar3 = uRam0010fad0;
          uVar8 = extraout_s1_07;
          if (*(int *)(iVar2 + 0x50) != 0) {
            Player::OnKnocked(uRam0010fad0,*(int *)(iVar2 + 0x50),(int)uVar9,0);
            puVar1 = PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar2 = GameApp::GetInstance(0,0);
            uVar3 = extraout_s0_07;
            uVar4 = extraout_s2_07;
            uVar8 = extraout_s1_08;
            if ((iVar2 != 0) &&
               (iVar2 = GameApp::GetGameMode(iVar2,0), uVar3 = extraout_s0_08,
               uVar4 = extraout_s2_08, uVar8 = extraout_s1_09, iVar2 != 0)) {
              iVar2 = GameMode::IsMultiPlayer(iVar2,0);
              if (iVar2 == 1) {
                uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d80c);
                PlayerOnKnockedRequest::_ctor(uVar5,(int)uVar9,0);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar2 = GameApp::GetInstance(0,0);
                uVar3 = extraout_s0_09;
                uVar4 = extraout_s2_09;
                uVar8 = extraout_s1_10;
                if ((iVar2 == 0) ||
                   (iVar2 = GameApp::GetNetworkManager(iVar2,0), uVar3 = extraout_s0_10,
                   uVar4 = extraout_s2_10, uVar8 = extraout_s1_11, iVar2 == 0)) goto LAB_0010faca;
                NetworkManager::SendRequest(iVar2,uVar5,0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_0010faca:
  iVar2 = func_0x00e899f0(uVar3,uVar8,uVar4);
  *(undefined1 *)(iVar2 + 0x3b9) = 1;
  return;
}



// void CoopMantis__RageForCoopDead (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10bad4

void CoopMantis::RageForCoopDead(int param_1)

{
  *(undefined1 *)(param_1 + 0x3b9) = 1;
  return;
}



// void CoopMantis__EnableWallDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10badc

void CoopMantis::EnableWallDefent(void)

{
  return;
}



// void CoopMantis__DisableWallDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10bae0

void CoopMantis::DisableWallDefent(void)

{
  return;
}



// void CoopMantis__EnableHitCollider (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10bae4

void CoopMantis::EnableHitCollider(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = UnityEngine.Object::op_Inequality(0,0,*(undefined4 *)(param_1 + 0x368),0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x368);
  if (iVar2 != 0) {
    if (pcRam01423d08 == (code *)0x0) {
      pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423d08)(iVar2,1);
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141cfcc == '\0') {
    uVar3 = func_0x00e8e7f8(0x1a4);
    *(undefined4 *)PTR_DAT_0127d750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a6);
    *(undefined4 *)PTR_DAT_0127d6e8 = uVar3;
    cRam0141cfcc = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127d750;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,5);
  *(undefined4 *)(iVar2 + 0x28c) = uVar3;
  puVar1 = PTR_DAT_0127ccb4;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar2 + 0x29c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar2 + 0x2b0) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar2 + 0x2b4) = uVar3;
  puVar1 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x328) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x32c) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x330) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x334) = uVar3;
  puVar1 = PTR_DAT_0127c75c;
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x338) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x33c) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x340) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x344) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x348) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x34c) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x350) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar2 + 0x354) = uVar3;
  puVar1 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor(iVar2,0);
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e8);
  DragonInitState::_ctor(uVar3,0);
  **(undefined4 **)(*(int *)puVar1 + 0x50) = uVar3;
  return;
}



