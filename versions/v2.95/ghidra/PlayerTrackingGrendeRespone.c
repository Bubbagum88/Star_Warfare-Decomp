// PlayerTrackingGrendeRespone - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerTrackingGrendeRespone___ctor (PlayerTrackingGrendeRespone_o* __this, const MethodInfo* method);
// RVA 0x1b93a8

void PlayerTrackingGrendeRespone::_ctor(void)

{
  return;
}



// void PlayerTrackingGrendeRespone__ReadData (PlayerTrackingGrendeRespone_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b93b0

void PlayerTrackingGrendeRespone::ReadData(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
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
  undefined4 *puStack_74;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141e178 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e178 = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(iVar3,param_2,0);
  if (iVar3 != 0) {
    uVar2 = BytesBuffer::ReadShort(iVar3,0);
    uVar4 = BytesBuffer::ReadShort(iVar3,0);
    uVar5 = BytesBuffer::ReadShort(iVar3,0);
    uVar6 = BytesBuffer::ReadShort(iVar3,0);
    uVar7 = BytesBuffer::ReadShort(iVar3,0);
    uVar8 = BytesBuffer::ReadShort(iVar3,0);
    uVar9 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0x24) = uVar9;
    uVar1 = BytesBuffer::ReadByte(iVar3,0);
    *(undefined1 *)(param_1 + 0x28) = uVar1;
    uStack_30 = 0;
    uVar15 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uStack_34 = 0;
    uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    uStack_2c = 0;
    uVar17 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    UnityEngine.Vector3::_ctor
              (&uStack_34,(float)uVar15 / 10.0,(float)uVar16 / 10.0,(float)uVar17 / 10.0);
    uVar15 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    uVar16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
    uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    *(undefined4 *)(param_1 + 0x14) = uStack_2c;
    *(ulonglong *)(param_1 + 0xc) = CONCAT44(uStack_30,uStack_34);
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    UnityEngine.Vector3::_ctor
              (&uStack_40,(float)uVar15 / 10.0,(float)uVar16 / 10.0,(float)uVar17 / 10.0);
    *(undefined4 *)(param_1 + 0x20) = uStack_38;
    *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_3c,uStack_40);
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e17c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d5);
    *(undefined4 *)PTR_DAT_0127d550 = uVar2;
    uVar2 = func_0x00e8f1d0(0x477);
    *(undefined4 *)PTR_DAT_0127d5ac = uVar2;
    cRam0141e17c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 != 0) {
    iVar10 = GameApp::GetGameWorld(iVar10,0);
    if ((iVar10 == 0) ||
       (iVar10 = GameWorld::GetRemotePlayerByUserID(iVar10,*(undefined4 *)(iVar3 + 0x24),0),
       iVar10 == 0)) {
      return;
    }
    iVar11 = Player::get_TrackingGrenadeDic(iVar10,0);
    if (iVar11 != 0) {
      uVar1 = *(undefined1 *)(iVar3 + 0x28);
      func_0x00e97d5c(&uStack_78,0x13);
      iVar11 = (*(code *)*puStack_74)(uStack_78,uVar1);
      if (iVar11 == 1) {
        iVar10 = Player::get_TrackingGrenadeDic(iVar10,0);
        if (iVar10 != 0) {
          uVar1 = *(undefined1 *)(iVar3 + 0x28);
          func_0x00e97d5c(&uStack_78,0x14);
          iVar11 = (*(code *)*puStack_74)(uStack_78,uVar1);
          iVar10 = 0;
          if (iVar11 != 0) {
            *(undefined1 *)(iVar11 + 0x6c) = 1;
            uVar15 = *(undefined8 *)(iVar3 + 0xc);
            *(undefined4 *)(iVar11 + 0x68) = *(undefined4 *)(iVar3 + 0x14);
            *(undefined8 *)(iVar11 + 0x60) = uVar15;
            iVar10 = *(int *)(iVar11 + 0x5c);
          }
          if (iVar11 != 0 && iVar10 != 0) {
            Timer::Do(iVar10,0);
            return;
          }
        }
      }
      else {
        piVar12 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5ac,0);
        piVar13 = (int *)0x0;
        if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c750)) {
          piVar13 = piVar12;
        }
        piVar13 = (int *)UnityEngine.Object::Instantiate(0,piVar13,0);
        if (((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) &&
           (piVar13 != (int *)0x0)) {
          iVar11 = UnityEngine.GameObject::get_transform(piVar13,0);
          uVar2 = *(undefined4 *)(iVar3 + 0xc);
          uVar5 = *(undefined4 *)(iVar3 + 0x10);
          uVar4 = *(undefined4 *)(iVar3 + 0x14);
          UnityEngine.Vector3::get_up(&uStack_84,0,0);
          UnityEngine.Vector3::op_Multiply(&uStack_90,0,uStack_84,uStack_80,uStack_7c,0x3d4ccccd,0);
          UnityEngine.Vector3::op_Addition
                    (&uStack_9c,0,uVar2,uVar5,uVar4,uStack_90,uStack_8c,uStack_88,0);
          if (iVar11 != 0) {
            UnityEngine.Transform::set_position(iVar11,uStack_9c,uStack_98,uStack_94,0);
            iVar11 = UnityEngine.GameObject::get_transform(piVar13,0);
            iVar14 = UnityEngine.GameObject::get_transform(piVar13,0);
            if (iVar14 != 0) {
              UnityEngine.Transform::get_position(&uStack_a8,iVar14,0);
              UnityEngine.Vector3::op_Addition
                        (&uStack_b4,0,uStack_a8,uStack_a4,uStack_a0,*(undefined4 *)(iVar3 + 0x18),
                         *(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20),0);
              if (iVar11 != 0) {
                UnityEngine.Transform::LookAt(iVar11,uStack_b4,uStack_b0,uStack_ac,0);
                iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
                Timer::_ctor(iVar11,0);
                if (iVar11 != 0) {
                  Timer::SetTimer(iVar11,0x40000000,0,0);
                  iVar14 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                     (piVar13,*(undefined4 *)PTR_DAT_0127d550);
                  if (iVar14 != 0) {
                    *(undefined4 *)(iVar14 + 0x50) = 0x14;
                    *(int *)(iVar14 + 0x5c) = iVar11;
                    *(undefined4 *)(iVar14 + 0x44) = 0x40a00000;
                    *(undefined4 *)(iVar14 + 0x48) = 0x41000000;
                    *(undefined4 *)(iVar14 + 0x4c) = 0x41200000;
                    *(undefined1 *)(iVar14 + 0x55) = *(undefined1 *)(iVar3 + 0x28);
                    *(undefined4 *)(iVar14 + 0x58) = *(undefined4 *)(iVar3 + 0x24);
                    *(undefined1 *)(iVar14 + 0x54) = 0;
                    iVar10 = Player::get_TrackingGrenadeDic(iVar10,0);
                    if (iVar10 != 0) {
                      uVar1 = *(undefined1 *)(iVar3 + 0x28);
                      func_0x00e97d5c(&uStack_78,0x12);
                      (*(code *)*puStack_74)(uStack_78,uVar1,iVar14);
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
  func_0x00e899f0();
  return;
}



// void PlayerTrackingGrendeRespone__ProcessLogic (PlayerTrackingGrendeRespone_o* __this, const MethodInfo* method);
// RVA 0x1b9524

void PlayerTrackingGrendeRespone::ProcessLogic(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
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
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e17c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d5);
    *(undefined4 *)PTR_DAT_0127d550 = uVar2;
    uVar2 = func_0x00e8f1d0(0x477);
    *(undefined4 *)PTR_DAT_0127d5ac = uVar2;
    cRam0141e17c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if ((iVar3 == 0) ||
       (iVar3 = GameWorld::GetRemotePlayerByUserID(iVar3,*(undefined4 *)(param_1 + 0x24),0),
       iVar3 == 0)) {
      return;
    }
    iVar4 = Player::get_TrackingGrenadeDic(iVar3,0);
    if (iVar4 != 0) {
      uVar1 = *(undefined1 *)(param_1 + 0x28);
      func_0x00e97d5c(&uStack_28,0x13);
      iVar4 = (*(code *)*puStack_24)(uStack_28,uVar1);
      if (iVar4 == 1) {
        iVar3 = Player::get_TrackingGrenadeDic(iVar3,0);
        if (iVar3 != 0) {
          uVar1 = *(undefined1 *)(param_1 + 0x28);
          func_0x00e97d5c(&uStack_28,0x14);
          iVar4 = (*(code *)*puStack_24)(uStack_28,uVar1);
          iVar3 = 0;
          if (iVar4 != 0) {
            *(undefined1 *)(iVar4 + 0x6c) = 1;
            uVar10 = *(undefined8 *)(param_1 + 0xc);
            *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(param_1 + 0x14);
            *(undefined8 *)(iVar4 + 0x60) = uVar10;
            iVar3 = *(int *)(iVar4 + 0x5c);
          }
          if (iVar4 != 0 && iVar3 != 0) {
            Timer::Do(iVar3,0);
            return;
          }
        }
      }
      else {
        piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5ac,0);
        piVar6 = (int *)0x0;
        if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
          piVar6 = piVar5;
        }
        piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar6,0);
        if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) &&
           (piVar6 != (int *)0x0)) {
          iVar4 = UnityEngine.GameObject::get_transform(piVar6,0);
          uVar2 = *(undefined4 *)(param_1 + 0xc);
          uVar9 = *(undefined4 *)(param_1 + 0x10);
          uVar8 = *(undefined4 *)(param_1 + 0x14);
          UnityEngine.Vector3::get_up(&uStack_34,0,0);
          UnityEngine.Vector3::op_Multiply(&uStack_40,0,uStack_34,uStack_30,uStack_2c,0x3d4ccccd,0);
          UnityEngine.Vector3::op_Addition
                    (&uStack_4c,0,uVar2,uVar9,uVar8,uStack_40,uStack_3c,uStack_38,0);
          if (iVar4 != 0) {
            UnityEngine.Transform::set_position(iVar4,uStack_4c,uStack_48,uStack_44,0);
            iVar4 = UnityEngine.GameObject::get_transform(piVar6,0);
            iVar7 = UnityEngine.GameObject::get_transform(piVar6,0);
            if (iVar7 != 0) {
              UnityEngine.Transform::get_position(&uStack_58,iVar7,0);
              UnityEngine.Vector3::op_Addition
                        (&uStack_64,0,uStack_58,uStack_54,uStack_50,*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),0);
              if (iVar4 != 0) {
                UnityEngine.Transform::LookAt(iVar4,uStack_64,uStack_60,uStack_5c,0);
                iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
                Timer::_ctor(iVar4,0);
                if (iVar4 != 0) {
                  Timer::SetTimer(iVar4,0x40000000,0,0);
                  iVar7 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                    (piVar6,*(undefined4 *)PTR_DAT_0127d550);
                  if (iVar7 != 0) {
                    *(undefined4 *)(iVar7 + 0x50) = 0x14;
                    *(int *)(iVar7 + 0x5c) = iVar4;
                    *(undefined4 *)(iVar7 + 0x44) = 0x40a00000;
                    *(undefined4 *)(iVar7 + 0x48) = 0x41000000;
                    *(undefined4 *)(iVar7 + 0x4c) = 0x41200000;
                    *(undefined1 *)(iVar7 + 0x55) = *(undefined1 *)(param_1 + 0x28);
                    *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(param_1 + 0x24);
                    *(undefined1 *)(iVar7 + 0x54) = 0;
                    iVar3 = Player::get_TrackingGrenadeDic(iVar3,0);
                    if (iVar3 != 0) {
                      uVar1 = *(undefined1 *)(param_1 + 0x28);
                      func_0x00e97d5c(&uStack_28,0x12);
                      (*(code *)*puStack_24)(uStack_28,uVar1,iVar7);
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
  func_0x00e899f0();
  return;
}



