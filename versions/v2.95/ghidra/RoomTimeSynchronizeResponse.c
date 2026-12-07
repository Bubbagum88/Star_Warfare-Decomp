// RoomTimeSynchronizeResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RoomTimeSynchronizeResponse___ctor (RoomTimeSynchronizeResponse_o* __this, const MethodInfo* method);
// RVA 0x1aae98

void RoomTimeSynchronizeResponse::_ctor(void)

{
  return;
}



// void RoomTimeSynchronizeResponse__ReadData (RoomTimeSynchronizeResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1aaea0

void RoomTimeSynchronizeResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141df38 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141df38 = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(iVar3,param_2,0);
  if (iVar3 != 0) {
    uVar1 = BytesBuffer::ReadByte(iVar3,0);
    *(undefined2 *)(param_1 + 10) = uVar1;
    return;
  }
  func_0x00e899f0();
  iVar3 = TimeManager::GetInstance();
  if (iVar3 == 0) {
    func_0x00e899f0();
    return;
  }
  TimeManager::Synchronize(iVar3,0,0,0,0);
  return;
}



// void RoomTimeSynchronizeResponse__ProcessLogic (RoomTimeSynchronizeResponse_o* __this, const MethodInfo* method);
// RVA 0x1aaf04

void RoomTimeSynchronizeResponse::ProcessLogic(void)

{
  int iVar1;
  
  iVar1 = TimeManager::GetInstance();
  if (iVar1 == 0) {
    func_0x00e899f0();
    return;
  }
  TimeManager::Synchronize(iVar1,0,0,0,0);
  return;
}



