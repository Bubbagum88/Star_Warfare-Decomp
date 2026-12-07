// GetVIPSceneStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GetVIPSceneStateResponse___ctor (GetVIPSceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5634

void GetVIPSceneStateResponse::_ctor(void)

{
  return;
}



// void GetVIPSceneStateResponse__ReadData (GetVIPSceneStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b563c

void GetVIPSceneStateResponse::ReadData(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (cRam0141e0e8 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e0e8 = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(iVar3,param_2,0);
  if (iVar3 != 0) {
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e0ec == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e0ec = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if ((iVar4 == 0) || (iVar5 = GameWorld::GetPlayer(iVar4,0), iVar5 == 0)) {
      return;
    }
    iVar5 = GameWorld::get_BattleInfo(iVar4,0);
    if ((iVar5 != 0) && (iVar5 = VSBattleInformation::get_TeamScores(iVar5,0), iVar5 != 0)) {
      uVar2 = *(undefined4 *)(iVar3 + 0x10);
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar5 + 0x10) = uVar2;
      iVar5 = GameWorld::get_BattleInfo(iVar4,0);
      if ((iVar5 != 0) && (iVar5 = VSBattleInformation::get_TeamScores(iVar5,0), iVar5 != 0)) {
        uVar2 = *(undefined4 *)(iVar3 + 0xc);
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar5 + 0x14) = uVar2;
        iVar5 = GameWorld::get_VIPClock(iVar4,0);
        if (iVar5 != 0) {
          iVar1 = *(int *)(iVar3 + 0x18) / 1000;
          uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
          VSClock::SetCurrentTime(iVar5,(int)uVar6,0);
          *(undefined4 *)(iVar4 + 0x9c) = *(undefined4 *)(iVar3 + 0x14);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void GetVIPSceneStateResponse__ProcessLogic (GetVIPSceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b56bc

void GetVIPSceneStateResponse::ProcessLogic(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (cRam0141e0ec == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e0ec = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if ((iVar2 == 0) || (iVar3 = GameWorld::GetPlayer(iVar2,0), iVar3 == 0)) {
      return;
    }
    iVar3 = GameWorld::get_BattleInfo(iVar2,0);
    if ((iVar3 != 0) && (iVar3 = VSBattleInformation::get_TeamScores(iVar3,0), iVar3 != 0)) {
      uVar4 = *(undefined4 *)(param_1 + 0x10);
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar3 + 0x10) = uVar4;
      iVar3 = GameWorld::get_BattleInfo(iVar2,0);
      if ((iVar3 != 0) && (iVar3 = VSBattleInformation::get_TeamScores(iVar3,0), iVar3 != 0)) {
        uVar4 = *(undefined4 *)(param_1 + 0xc);
        if (*(uint *)(iVar3 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar3 + 0x14) = uVar4;
        iVar3 = GameWorld::get_VIPClock(iVar2,0);
        if (iVar3 != 0) {
          iVar1 = *(int *)(param_1 + 0x18) / 1000;
          uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
          VSClock::SetCurrentTime(iVar3,(int)uVar5,0);
          *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(param_1 + 0x14);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



