// FLyGrenadeCreateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FLyGrenadeCreateResponse___ctor (FLyGrenadeCreateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b31d0

void FLyGrenadeCreateResponse::_ctor(void)

{
  return;
}



// void FLyGrenadeCreateResponse__ReadData (FLyGrenadeCreateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b31d8

void FLyGrenadeCreateResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141e0ac == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e0ac = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(iVar4,param_2,0);
  if (iVar4 != 0) {
    uVar3 = BytesBuffer::ReadInt(iVar4,0);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    uVar2 = BytesBuffer::ReadByte(iVar4,0);
    *(undefined1 *)(param_1 + 0x10) = uVar2;
    uVar3 = BytesBuffer::ReadShort(iVar4,0);
    uVar5 = BytesBuffer::ReadShort(iVar4,0);
    uVar6 = BytesBuffer::ReadShort(iVar4,0);
    uVar7 = BytesBuffer::ReadShort(iVar4,0);
    uVar8 = BytesBuffer::ReadShort(iVar4,0);
    uVar9 = BytesBuffer::ReadShort(iVar4,0);
    uStack_30 = 0;
    uVar15 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uStack_34 = 0;
    uVar16 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uStack_2c = 0;
    uVar17 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    UnityEngine.Vector3::_ctor
              (&uStack_34,(float)uVar15 / 10.0,(float)uVar16 / 10.0,(float)uVar17 / 10.0);
    uVar17 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
    uVar15 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
    uVar16 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    *(undefined4 *)(param_1 + 0x1c) = uStack_2c;
    *(ulonglong *)(param_1 + 0x14) = CONCAT44(uStack_30,uStack_34);
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    UnityEngine.Vector3::_ctor
              (&uStack_40,(float)uVar15 / 10.0,(float)uVar16 / 10.0,(float)uVar17 / 10.0);
    *(undefined4 *)(param_1 + 0x28) = uStack_38;
    *(ulonglong *)(param_1 + 0x20) = CONCAT44(uStack_3c,uStack_40);
    return;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e0b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar3;
    uVar3 = func_0x00e8f1d0(0x458);
    *(undefined4 *)PTR_DAT_0127d3d0 = uVar3;
    cRam0141e0b0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 != 0) {
    iVar10 = GameApp::GetGameWorld(iVar10,0);
    if (iVar10 == 0) {
      return;
    }
    iVar10 = GameWorld::GetRemotePlayerByUserID(iVar10,*(undefined4 *)(iVar4 + 0xc),0);
    if (iVar10 == 0) {
      return;
    }
    piVar11 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3d0,0);
    piVar14 = (int *)0x0;
    if (piVar11 != (int *)0x0) {
      if (*piVar11 != *(int *)PTR_DAT_0127c750) {
        piVar11 = (int *)0x0;
      }
      piVar14 = piVar11;
    }
    uVar3 = *(undefined4 *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    uVar5 = *(undefined4 *)(iVar4 + 0x1c);
    UnityEngine.Quaternion::get_identity(&uStack_84,0,0);
    piVar11 = (int *)UnityEngine.Object::Instantiate
                               (0,piVar14,uVar3,uVar6,uVar5,uStack_84,uStack_80,uStack_7c,uStack_78,
                                0);
    puVar1 = PTR_DAT_0127cc1c;
    piVar14 = (int *)0x0;
    if (piVar11 != (int *)0x0) {
      if (*piVar11 != *(int *)PTR_DAT_0127c750) {
        piVar11 = (int *)0x0;
      }
      piVar14 = piVar11;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar14 != (int *)0x0) {
      UnityEngine.GameObject::set_layer
                (piVar14,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),0);
      iVar12 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (piVar14,*(undefined4 *)PTR_DAT_0127d238);
      if (iVar12 != 0) {
        UnityEngine.SphereCollider::set_radius(iVar12,0x3e4ccccd,0);
        UnityEngine.Collider::set_isTrigger(iVar12,1,0);
        iVar12 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                           (piVar14,*(undefined4 *)PTR_DAT_0127d234);
        if (iVar12 != 0) {
          UnityEngine.Rigidbody::set_useGravity(iVar12,0,0);
          iVar12 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (piVar14,*(undefined4 *)PTR_DAT_0127d230);
          if (iVar12 != 0) {
            *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
            *(undefined1 *)(iVar12 + 0x14) = *(undefined1 *)(iVar4 + 0x10);
            uVar15 = *(undefined8 *)(iVar4 + 0x20);
            *(undefined4 *)(iVar12 + 0x20) = *(undefined4 *)(iVar4 + 0x28);
            *(undefined8 *)(iVar12 + 0x18) = uVar15;
            *(undefined4 *)(iVar12 + 0x38) = 0x40a00000;
            *(undefined4 *)(iVar12 + 0x28) = 0x41200000;
            *(undefined1 *)(iVar12 + 0x40) = 0;
            iVar13 = Player::get_FlyGrenadeDic(iVar10,0);
            if (iVar13 != 0) {
              iVar13 = Player::get_FlyGrenadeDic(iVar10,0);
              if (iVar13 == 0) goto LAB_001b760e;
              uVar2 = *(undefined1 *)(iVar4 + 0x10);
              func_0x00e97d5c(&uStack_74,0x13);
              iVar13 = (*(code *)*puStack_70)(uStack_74,uVar2);
              if (iVar13 == 0) {
                iVar10 = Player::get_FlyGrenadeDic(iVar10,0);
                if (iVar10 == 0) goto LAB_001b760e;
                uVar2 = *(undefined1 *)(iVar4 + 0x10);
                func_0x00e97d5c(&uStack_74,0x12);
                (*(code *)*puStack_70)(uStack_74,uVar2,iVar12);
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_001b760e:
  func_0x00e899f0();
  return;
}



// void FLyGrenadeCreateResponse__ProcessLogic (FLyGrenadeCreateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3350

void FLyGrenadeCreateResponse::ProcessLogic(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e0b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar3;
    uVar3 = func_0x00e8f1d0(0x458);
    *(undefined4 *)PTR_DAT_0127d3d0 = uVar3;
    cRam0141e0b0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 == 0) {
      return;
    }
    iVar4 = GameWorld::GetRemotePlayerByUserID(iVar4,*(undefined4 *)(param_1 + 0xc),0);
    if (iVar4 == 0) {
      return;
    }
    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3d0,0);
    piVar8 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != *(int *)PTR_DAT_0127c750) {
        piVar5 = (int *)0x0;
      }
      piVar8 = piVar5;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    uVar10 = *(undefined4 *)(param_1 + 0x18);
    uVar9 = *(undefined4 *)(param_1 + 0x1c);
    UnityEngine.Quaternion::get_identity(&uStack_38,0,0);
    piVar5 = (int *)UnityEngine.Object::Instantiate
                              (0,piVar8,uVar3,uVar10,uVar9,uStack_38,uStack_34,uStack_30,uStack_2c,0
                              );
    puVar2 = PTR_DAT_0127cc1c;
    piVar8 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != *(int *)PTR_DAT_0127c750) {
        piVar5 = (int *)0x0;
      }
      piVar8 = piVar5;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar8 != (int *)0x0) {
      UnityEngine.GameObject::set_layer
                (piVar8,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
      iVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (piVar8,*(undefined4 *)PTR_DAT_0127d238);
      if (iVar6 != 0) {
        UnityEngine.SphereCollider::set_radius(iVar6,0x3e4ccccd,0);
        UnityEngine.Collider::set_isTrigger(iVar6,1,0);
        iVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (piVar8,*(undefined4 *)PTR_DAT_0127d234);
        if (iVar6 != 0) {
          UnityEngine.Rigidbody::set_useGravity(iVar6,0,0);
          iVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (piVar8,*(undefined4 *)PTR_DAT_0127d230);
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(param_1 + 0xc);
            *(undefined1 *)(iVar6 + 0x14) = *(undefined1 *)(param_1 + 0x10);
            uVar11 = *(undefined8 *)(param_1 + 0x20);
            *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(param_1 + 0x28);
            *(undefined8 *)(iVar6 + 0x18) = uVar11;
            *(undefined4 *)(iVar6 + 0x38) = 0x40a00000;
            *(undefined4 *)(iVar6 + 0x28) = 0x41200000;
            *(undefined1 *)(iVar6 + 0x40) = 0;
            iVar7 = Player::get_FlyGrenadeDic(iVar4,0);
            if (iVar7 != 0) {
              iVar7 = Player::get_FlyGrenadeDic(iVar4,0);
              if (iVar7 == 0) goto LAB_001b760e;
              uVar1 = *(undefined1 *)(param_1 + 0x10);
              func_0x00e97d5c(&uStack_28,0x13);
              iVar7 = (*(code *)*puStack_24)(uStack_28,uVar1);
              if (iVar7 == 0) {
                iVar4 = Player::get_FlyGrenadeDic(iVar4,0);
                if (iVar4 == 0) goto LAB_001b760e;
                uVar1 = *(undefined1 *)(param_1 + 0x10);
                func_0x00e97d5c(&uStack_28,0x12);
                (*(code *)*puStack_24)(uStack_28,uVar1,iVar6);
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_001b760e:
  func_0x00e899f0();
  return;
}



