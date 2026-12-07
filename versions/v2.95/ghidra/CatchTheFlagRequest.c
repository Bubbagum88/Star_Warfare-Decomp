// CatchTheFlagRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CatchTheFlagRequest___ctor (CatchTheFlagRequest_o* __this, const MethodInfo* method);
// RVA 0x1ab300

void CatchTheFlagRequest::_ctor(void)

{
  return;
}



// System_Byte_array* CatchTheFlagRequest__GetBytes (CatchTheFlagRequest_o* __this, const MethodInfo* method);
// RVA 0x1ab308

undefined4 CatchTheFlagRequest::GetBytes(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141df50 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df50 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,2,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x87,0);
  BytesBuffer::AddByte(iVar2,0,0);
  return *(undefined4 *)(iVar2 + 8);
}



