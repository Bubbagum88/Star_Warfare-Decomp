// GetTheFlagScoreRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GetTheFlagScoreRequest___ctor (GetTheFlagScoreRequest_o* __this, int32_t playerID, const MethodInfo* method);
// RVA 0x1ac390

void GetTheFlagScoreRequest::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// System_Byte_array* GetTheFlagScoreRequest__GetBytes (GetTheFlagScoreRequest_o* __this, const MethodInfo* method);
// RVA 0x1ac3ac

undefined4 GetTheFlagScoreRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141dfd8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141dfd8 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,6,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x88,0);
  BytesBuffer::AddByte(iVar2,4,0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 8),0);
  return *(undefined4 *)(iVar2 + 8);
}



