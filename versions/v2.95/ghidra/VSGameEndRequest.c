// VSGameEndRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VSGameEndRequest___ctor (VSGameEndRequest_o* __this, const MethodInfo* method);
// RVA 0x1af140

void VSGameEndRequest::_ctor(void)

{
  return;
}



// System_Byte_array* VSGameEndRequest__GetBytes (VSGameEndRequest_o* __this, const MethodInfo* method);
// RVA 0x1af148

undefined4 VSGameEndRequest::GetBytes(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e058 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e058 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,2,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x80,0);
  BytesBuffer::AddByte(iVar2,0,0);
  return *(undefined4 *)(iVar2 + 8);
}



