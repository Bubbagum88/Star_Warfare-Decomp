// TestRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TestRequest___ctor (TestRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6d98

void TestRequest::_ctor(void)

{
  return;
}



// System_Byte_array* TestRequest__GetBytes (TestRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6da0

undefined4 TestRequest::GetBytes(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141dea0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141dea0 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0x16,0);
  if (iVar2 == 0) {
    iVar3 = func_0x00e899f0();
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
    BytesBuffer::AddByte(iVar2,*(undefined1 *)(iVar3 + 8),0);
    BytesBuffer::AddLong(iVar2,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10),0);
  }
  else {
    BytesBuffer::AddByte(iVar2,0x32,0);
    BytesBuffer::AddByte(iVar2,0x14,0);
    iVar3 = -1;
    while (iVar3 = iVar3 + 1, iVar3 < 5) {
      BytesBuffer::AddInt(iVar2,1,0);
    }
  }
  return *(undefined4 *)(iVar2 + 8);
}



