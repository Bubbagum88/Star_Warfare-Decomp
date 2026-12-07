// CreateRoomRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CreateRoomRequest___ctor (CreateRoomRequest_o* __this, System_String_o* name, int16_t pass, uint8_t playerNum, bool hasPassword, uint8_t mode, uint8_t mapID, uint8_t rankID, int16_t ping, uint8_t minJoinRankID, uint8_t maxJoinRankID, const MethodInfo* method);
// RVA 0x1a6090

void CreateRoomRequest::_ctor
               (int param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
               undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
               undefined2 param_9,undefined1 param_10,undefined1 param_11)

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
  return;
}



// System_Byte_array* CreateRoomRequest__GetBytes (CreateRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x1a60d8

ulonglong CreateRoomRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 extraout_r2;
  undefined1 extraout_r3;
  int iVar4;
  undefined1 unaff_r4;
  undefined1 unaff_r5;
  undefined1 unaff_r6;
  undefined1 unaff_r7;
  undefined2 unaff_lr;
  undefined8 uVar5;
  undefined1 in_stack_00000000;
  undefined1 in_stack_00000004;
  undefined1 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  if (cRam0141de5c == '\0') {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141de5c = '\x01';
  }
  iVar2 = BytesBuffer::GetStringByteLength(0,*(undefined4 *)(param_1 + 8),0);
  iVar4 = 0xd;
  if (*(char *)(param_1 + 0xf) == '\0') {
    iVar4 = 0xb;
  }
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(iVar3,iVar4 + iVar2,0);
  if (iVar3 == 0) {
    uVar5 = func_0x00e899f0();
    iVar2 = (int)uVar5;
    Request::_ctor(iVar2,0);
    *(int *)(iVar2 + 8) = (int)((ulonglong)uVar5 >> 0x20);
    *(undefined2 *)(iVar2 + 0xc) = extraout_r2;
    *(undefined1 *)(iVar2 + 0xe) = extraout_r3;
    *(undefined1 *)(iVar2 + 0xf) = unaff_r4;
    *(undefined1 *)(iVar2 + 0x10) = unaff_r5;
    *(undefined1 *)(iVar2 + 0x11) = unaff_r6;
    *(undefined1 *)(iVar2 + 0x12) = unaff_r7;
    *(undefined2 *)(iVar2 + 0x14) = unaff_lr;
    *(undefined1 *)(iVar2 + 0x16) = in_stack_00000000;
    *(undefined1 *)(iVar2 + 0x17) = in_stack_00000004;
    *(undefined1 *)(iVar2 + 0x18) = in_stack_00000008;
    *(short *)(iVar2 + 0x1a) = (short)in_stack_0000000c;
    *(char *)(iVar2 + 0x1c) = (char)in_stack_00000010;
    return CONCAT44(in_stack_00000010,in_stack_0000000c);
  }
  BytesBuffer::AddByte(iVar3,4,0);
  BytesBuffer::AddByte(iVar3,iVar4 + iVar2 + 0xfeU & 0xff,0);
  BytesBuffer::AddBool(iVar3,*(undefined1 *)(param_1 + 0xf),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0xe),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0x10),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0x11),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0x12),0);
  BytesBuffer::AddShort(iVar3,(int)*(short *)(param_1 + 0x14),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0x16),0);
  BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 0x17),0);
  BytesBuffer::AddString(iVar3,*(undefined4 *)(param_1 + 8),0);
  if (*(char *)(param_1 + 0xf) != '\0') {
    BytesBuffer::AddShort(iVar3,(int)*(short *)(param_1 + 0xc),0);
  }
  return (ulonglong)*(uint *)(iVar3 + 8);
}



