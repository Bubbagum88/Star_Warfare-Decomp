// FLyGrenadeFindTargetResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FLyGrenadeFindTargetResponse___ctor (FLyGrenadeFindTargetResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3828

void FLyGrenadeFindTargetResponse::_ctor(void)

{
  return;
}



// void FLyGrenadeFindTargetResponse__ReadData (FLyGrenadeFindTargetResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b3830

int FLyGrenadeFindTargetResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141e0bc == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e0bc = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(iVar3,param_2,0);
  if (iVar3 != 0) {
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar1 = BytesBuffer::ReadByte(iVar3,0);
    *(undefined1 *)(param_1 + 0x10) = uVar1;
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    uVar2 = BytesBuffer::ReadShort(iVar3,0);
    uVar4 = BytesBuffer::ReadShort(iVar3,0);
    uVar5 = BytesBuffer::ReadShort(iVar3,0);
    uStack_24 = 0;
    uStack_28 = 0;
    uVar8 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uStack_20 = 0;
    uVar9 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    uStack_2c = 0;
    uVar10 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    UnityEngine.Vector3::_ctor
              (&uStack_28,(float)uVar8 / 10.0,(float)uVar9 / 10.0,(float)uVar10 / 10.0);
    *(int *)(param_1 + 0x20) = uStack_20;
    *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_24,uStack_28);
    return uStack_20;
  }
  iVar6 = func_0x00e899f0();
  uStack_30 = 0x1b7933;
  uStack_40 = 0x141e0bc;
  iStack_3c = iVar3;
  uStack_38 = param_2;
  iStack_34 = (int)register0x00000054 + -8;
  if (cRam0141e0c0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e0c0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (((iVar3 == 0) ||
        (iVar3 = GameWorld::GetRemotePlayerByUserID(iVar3,*(undefined4 *)(iVar6 + 0xc),0),
        iVar3 == 0)) || (iVar7 = Player::get_FlyGrenadeDic(iVar3,0), iVar7 == 0)) {
      return 0;
    }
    iVar7 = Player::get_FlyGrenadeDic(iVar3,0);
    if (iVar7 != 0) {
      uVar1 = *(undefined1 *)(iVar6 + 0x10);
      func_0x00e97d5c(&uStack_48,0x13);
      iVar7 = (*(code *)*puStack_44)(uStack_48,uVar1);
      if (iVar7 != 1) {
        return iVar7;
      }
      iVar7 = Player::get_FlyGrenadeDic(iVar3,0);
      if (iVar7 != 0) {
        uVar1 = *(undefined1 *)(iVar6 + 0x10);
        func_0x00e97d5c(&uStack_48,0x14);
        uVar2 = (*(code *)*puStack_44)(uStack_48,uVar1);
        iVar7 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
        if (iVar7 != 1) {
          return iVar7;
        }
        iVar3 = Player::get_FlyGrenadeDic(iVar3,0);
        if (iVar3 != 0) {
          uVar1 = *(undefined1 *)(iVar6 + 0x10);
          func_0x00e97d5c(&uStack_48,0x14);
          iVar3 = (*(code *)*puStack_44)(uStack_48,uVar1);
          if (iVar3 != 0) {
            iVar3 = FlyGrenadeShotScript::OnChangeTarget
                              (iVar3,*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x18),
                               *(undefined4 *)(iVar6 + 0x1c),*(undefined4 *)(iVar6 + 0x20),0);
            return iVar3;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e0c4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar2;
    uVar2 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar2;
    cRam0141e0c4 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127df00);
  *(undefined4 *)(iVar3 + 0x30) = uVar2;
  return iVar3;
}



// void FLyGrenadeFindTargetResponse__ProcessLogic (FLyGrenadeFindTargetResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3934

int FLyGrenadeFindTargetResponse::ProcessLogic(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e0c0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e0c0 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (((iVar2 == 0) ||
        (iVar2 = GameWorld::GetRemotePlayerByUserID(iVar2,*(undefined4 *)(param_1 + 0xc),0),
        iVar2 == 0)) || (iVar3 = Player::get_FlyGrenadeDic(iVar2,0), iVar3 == 0)) {
      return 0;
    }
    iVar3 = Player::get_FlyGrenadeDic(iVar2,0);
    if (iVar3 != 0) {
      uVar1 = *(undefined1 *)(param_1 + 0x10);
      func_0x00e97d5c(&uStack_1c,0x13);
      iVar3 = (*(code *)*puStack_18)(uStack_1c,uVar1);
      if (iVar3 != 1) {
        return iVar3;
      }
      iVar3 = Player::get_FlyGrenadeDic(iVar2,0);
      if (iVar3 != 0) {
        uVar1 = *(undefined1 *)(param_1 + 0x10);
        func_0x00e97d5c(&uStack_1c,0x14);
        uVar4 = (*(code *)*puStack_18)(uStack_1c,uVar1);
        iVar3 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
        if (iVar3 != 1) {
          return iVar3;
        }
        iVar2 = Player::get_FlyGrenadeDic(iVar2,0);
        if (iVar2 != 0) {
          uVar1 = *(undefined1 *)(param_1 + 0x10);
          func_0x00e97d5c(&uStack_1c,0x14);
          iVar2 = (*(code *)*puStack_18)(uStack_1c,uVar1);
          if (iVar2 != 0) {
            iVar2 = FlyGrenadeShotScript::OnChangeTarget
                              (iVar2,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18)
                               ,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),0);
            return iVar2;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141e0c4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar4;
    uVar4 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar4;
    cRam0141e0c4 = '\x01';
  }
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127df00);
  *(undefined4 *)(iVar2 + 0x30) = uVar4;
  return iVar2;
}



