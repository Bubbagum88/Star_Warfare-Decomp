// TimeSynchronizeRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TimeSynchronizeRequest___ctor (TimeSynchronizeRequest_o* __this, uint8_t id, int64_t mTime, const MethodInfo* method);
// RVA 0x1a4378

void TimeSynchronizeRequest::_ctor
               (int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  Request::_ctor(param_1,0);
  *(undefined1 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  return;
}



// System_Byte_array* TimeSynchronizeRequest__GetBytes (TimeSynchronizeRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6e28

undefined4 TimeSynchronizeRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141dea4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141dea4 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0xb,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,100,0);
  BytesBuffer::AddByte(iVar2,9,0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 8),0);
  BytesBuffer::AddLong(iVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0);
  return *(undefined4 *)(iVar2 + 8);
}



