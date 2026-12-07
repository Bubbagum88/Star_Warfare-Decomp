// SearchRoomAdvancedRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SearchRoomAdvancedRequest___ctor (SearchRoomAdvancedRequest_o* __this, uint8_t onlineMode, uint8_t playerRankID, uint8_t lowerRankID, uint8_t upperRankID, uint8_t gameMode, uint8_t winCondition, int16_t winValue, bool autoBalance, uint8_t playerNumber, const MethodInfo* method);
// RVA 0x1a6ab0

void SearchRoomAdvancedRequest::_ctor
               (int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined2 param_8,
               undefined1 param_9,undefined1 param_10)

{
  Request::_ctor(param_1,0);
  *(undefined1 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 9) = param_3;
  *(undefined1 *)(param_1 + 10) = param_4;
  *(undefined1 *)(param_1 + 0xb) = param_5;
  *(undefined1 *)(param_1 + 0xc) = param_6;
  *(undefined1 *)(param_1 + 0xd) = param_7;
  *(undefined2 *)(param_1 + 0xe) = param_8;
  *(undefined1 *)(param_1 + 0x10) = param_9;
  *(undefined1 *)(param_1 + 0x11) = param_10;
  return;
}



// System_Byte_array* SearchRoomAdvancedRequest__GetBytes (SearchRoomAdvancedRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6af4

undefined4 SearchRoomAdvancedRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141de90 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141de90 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0xc,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x15,0);
  BytesBuffer::AddByte(iVar2,10,0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 8),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 9),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 10),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 0xb),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 0xc),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 0xd),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0xe),0);
  BytesBuffer::AddBool(iVar2,*(undefined1 *)(param_1 + 0x10),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 0x11),0);
  return *(undefined4 *)(iVar2 + 8);
}



