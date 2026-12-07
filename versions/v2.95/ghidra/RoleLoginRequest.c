// RoleLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RoleLoginRequest___ctor (RoleLoginRequest_o* __this, System_String_o* userName, int32_t userID, uint8_t userType, const MethodInfo* method);
// RVA 0x1a6968

void RoleLoginRequest::_ctor(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  Request::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined1 *)(param_1 + 0x10) = param_4;
  return;
}



// System_Byte_array* RoleLoginRequest__GetBytes (RoleLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a698c

undefined4 RoleLoginRequest::GetBytes(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141de88 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141de88 = '\x01';
  }
  cVar1 = BytesBuffer::GetStringByteLength(0,*(undefined4 *)(param_1 + 8),0);
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(iVar3,(byte)(cVar1 + 5U) + 2,0);
  if (iVar3 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar3,0xc,0);
  BytesBuffer::AddByte(iVar3,cVar1 + 5U,0);
  BytesBuffer::AddInt(iVar3,*(undefined4 *)(param_1 + 0xc),0);
  BytesBuffer::AddString(iVar3,*(undefined4 *)(param_1 + 8),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0x10),0);
  return *(undefined4 *)(iVar3 + 8);
}



