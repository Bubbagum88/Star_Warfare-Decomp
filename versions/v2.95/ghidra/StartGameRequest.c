// StartGameRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StartGameRequest___ctor (StartGameRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6d1c

void StartGameRequest::_ctor(void)

{
  return;
}



// System_Byte_array* StartGameRequest__GetBytes (StartGameRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6d24

undefined4 StartGameRequest::GetBytes(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141de9c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141de9c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,2,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,9,0);
  BytesBuffer::AddByte(iVar2,0,0);
  return *(undefined4 *)(iVar2 + 8);
}



