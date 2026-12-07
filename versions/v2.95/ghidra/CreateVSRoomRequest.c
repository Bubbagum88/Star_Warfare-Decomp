// CreateVSRoomRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CreateVSRoomRequest___ctor (CreateVSRoomRequest_o* __this, System_String_o* name, int16_t pass, uint8_t playerNum, bool hasPassword, uint8_t mode, uint8_t mapID, uint8_t rankID, int16_t ping, uint8_t minJoinRankID, uint8_t maxJoinRankID, bool winCondition, int16_t winValue, bool isAutoBalance, const MethodInfo* method);
// RVA 0x1a61d4

void CreateVSRoomRequest::_ctor
               (int param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
               undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
               undefined2 param_9,undefined1 param_10,undefined1 param_11,undefined1 param_12,
               undefined2 param_13,undefined1 param_14)

{
  Request::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined2 *)(param_1 + 0xc) = param_3;
  *(undefined1 *)(param_1 + 0xe) = param_4;
  *(undefined1 *)(param_1 + 0xf) = param_5;
  *(undefined1 *)(param_1 + 0x10) = param_6;
  *(undefined1 *)(param_1 + 0x11) = param_7;
  *(undefined1 *)(param_1 + 0x12) = param_8;
  *(undefined2 *)(param_1 + 0x14) = param_9;
  *(undefined1 *)(param_1 + 0x16) = param_10;
  *(undefined1 *)(param_1 + 0x17) = param_11;
  *(undefined1 *)(param_1 + 0x18) = param_12;
  *(undefined2 *)(param_1 + 0x1a) = param_13;
  *(undefined1 *)(param_1 + 0x1c) = param_14;
  return;
}



// System_Byte_array* CreateVSRoomRequest__GetBytes (CreateVSRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6228

undefined4 CreateVSRoomRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141de60 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141de60 = '\x01';
  }
  iVar2 = BytesBuffer::GetStringByteLength(0,*(undefined4 *)(param_1 + 8),0);
  iVar4 = 0x11;
  if (*(char *)(param_1 + 0xf) == '\0') {
    iVar4 = 0xf;
  }
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(iVar3,iVar4 + iVar2,0);
  if (iVar3 == 0) {
    uVar1 = func_0x00e899f0();
    return uVar1;
  }
  BytesBuffer::AddByte(iVar3,0x12,0);
  BytesBuffer::AddByte(iVar3,iVar4 + iVar2 + 0xfeU & 0xff,0);
  BytesBuffer::AddBool(iVar3,*(undefined1 *)(param_1 + 0xf),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0xe),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0x10),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0x11),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0x12),0);
  BytesBuffer::AddShort(iVar3,(int)*(short *)(param_1 + 0x14),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0x16),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0x17),0);
  BytesBuffer::AddBool(iVar3,*(undefined1 *)(param_1 + 0x18),0);
  BytesBuffer::AddShort(iVar3,(int)*(short *)(param_1 + 0x1a),0);
  BytesBuffer::AddBool(iVar3,*(undefined1 *)(param_1 + 0x1c),0);
  BytesBuffer::AddString(iVar3,*(undefined4 *)(param_1 + 8),0);
  if (*(char *)(param_1 + 0xf) != '\0') {
    BytesBuffer::AddShort(iVar3,(int)*(short *)(param_1 + 0xc),0);
  }
  return *(undefined4 *)(iVar3 + 8);
}



