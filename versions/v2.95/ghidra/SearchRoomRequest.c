// SearchRoomRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SearchRoomRequest___ctor (SearchRoomRequest_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x1a6bc8

void SearchRoomRequest::_ctor(int param_1,undefined4 param_2)

{
  Request::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// System_Byte_array* SearchRoomRequest__GetBytes (SearchRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6bdc

undefined4 SearchRoomRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141de94 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141de94 = '\x01';
  }
  iVar2 = BytesBuffer::GetStringByteLength(0,*(undefined4 *)(param_1 + 8),0);
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(iVar3,iVar2 + 2,0);
  if (iVar3 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar3,10,0);
  BytesBuffer::AddByte(iVar3,iVar2,0);
  BytesBuffer::AddString(iVar3,*(undefined4 *)(param_1 + 8),0);
  return *(undefined4 *)(iVar3 + 8);
}



