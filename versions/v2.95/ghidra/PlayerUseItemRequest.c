// PlayerUseItemRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerUseItemRequest___ctor (PlayerUseItemRequest_o* __this, uint8_t bagIndex, uint8_t itemID, uint8_t buffValue, const MethodInfo* method);
// RVA 0x1adbfc

void PlayerUseItemRequest::_ctor
               (int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  System.Object::_ctor(param_1,0);
  *(undefined1 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 9) = param_3;
  *(undefined1 *)(param_1 + 10) = param_4;
  return;
}



// System_Byte_array* PlayerUseItemRequest__GetBytes (PlayerUseItemRequest_o* __this, const MethodInfo* method);
// RVA 0x1adc20

undefined4 PlayerUseItemRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e028 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e028 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,5,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x75,0);
  BytesBuffer::AddByte(iVar2,3,0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 8),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 9),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 10),0);
  return *(undefined4 *)(iVar2 + 8);
}



