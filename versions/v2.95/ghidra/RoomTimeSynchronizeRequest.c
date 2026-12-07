// RoomTimeSynchronizeRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RoomTimeSynchronizeRequest___ctor (RoomTimeSynchronizeRequest_o* __this, uint8_t id, const MethodInfo* method);
// RVA 0x1a45ac

void RoomTimeSynchronizeRequest::_ctor(int param_1,undefined1 param_2)

{
  Request::_ctor(param_1,0);
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}



// System_Byte_array* RoomTimeSynchronizeRequest__GetBytes (RoomTimeSynchronizeRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6a30

undefined4 RoomTimeSynchronizeRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141de8c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141de8c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,3,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0xd,0);
  BytesBuffer::AddByte(iVar2,1,0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 8),0);
  return *(undefined4 *)(iVar2 + 8);
}



