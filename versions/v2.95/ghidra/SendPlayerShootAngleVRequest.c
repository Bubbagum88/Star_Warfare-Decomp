// SendPlayerShootAngleVRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SendPlayerShootAngleVRequest___ctor (SendPlayerShootAngleVRequest_o* __this, int16_t angleV, const MethodInfo* method);
// RVA 0x1ae4fc

void SendPlayerShootAngleVRequest::_ctor(int param_1,undefined2 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined2 *)(param_1 + 8) = param_2;
  return;
}



// System_Byte_array* SendPlayerShootAngleVRequest__GetBytes (SendPlayerShootAngleVRequest_o* __this, const MethodInfo* method);
// RVA 0x1ae510

undefined4 SendPlayerShootAngleVRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e044 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e044 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,4,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x7c,0);
  BytesBuffer::AddByte(iVar2,2,0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 8),0);
  return *(undefined4 *)(iVar2 + 8);
}



