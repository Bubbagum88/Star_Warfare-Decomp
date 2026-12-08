// CreateRoomRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CreateRoomRequest___ctor (CreateRoomRequest_o* __this, System_String_o* name, int16_t pass, uint8_t playerNum, bool hasPassword, uint8_t mode, uint8_t mapID, uint8_t rankID, int16_t ping, uint8_t minJoinRankID, uint8_t maxJoinRankID, const MethodInfo* method);
// RVA 0x1a6090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomRequest::_ctor
               (CreateRoomRequest *__this,System_String *name,short pass,byte playerNum,
               bool hasPassword,byte mode,byte mapID,byte rankID,short ping,byte minJoinRankID,
               byte maxJoinRankID,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->roomName = name;
  __this->passWord = pass;
  __this->maxPlayer = playerNum;
  __this->hasPass = hasPassword;
  __this->mode = mode;
  __this->mapID = mapID;
  __this->rankID = rankID;
  __this->ping = ping;
  __this->minJoinRankID = minJoinRankID;
  __this->maxJoinRankID = maxJoinRankID;
  return;
}



// System_Byte_array* CreateRoomRequest__GetBytes (CreateRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x1a60d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CreateRoomRequest::GetBytes(CreateRoomRequest *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  BytesBuffer *__this_00;
  Request *__this_01;
  undefined2 extraout_r2;
  undefined1 extraout_r3;
  int iVar3;
  undefined1 unaff_r4;
  undefined1 unaff_r5;
  undefined1 unaff_r6;
  undefined1 unaff_r7;
  undefined2 unaff_lr;
  undefined8 uVar4;
  undefined1 in_stack_00000000;
  undefined1 in_stack_00000004;
  undefined1 in_stack_00000008;
  void *in_stack_0000000c;
  undefined1 in_stack_00000010;
  
  if (cRam0141de5c == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141de5c = '\x01';
  }
  bVar1 = BytesBuffer::GetStringByteLength((void *)0x0,__this->roomName,(void *)0x0);
  iVar3 = 0xd;
  if (__this->hasPass == false) {
    iVar3 = 0xb;
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(__this_00,iVar3 + (uint)bVar1,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    uVar4 = func_0x00e899f0();
    __this_01 = (Request *)uVar4;
    Request::_ctor(__this_01,(void *)0x0);
    __this_01[1].klass = (void *)((ulonglong)uVar4 >> 0x20);
    *(undefined2 *)&__this_01[1].monitor = extraout_r2;
    *(undefined1 *)((int)&__this_01[1].monitor + 2) = extraout_r3;
    *(undefined1 *)((int)&__this_01[1].monitor + 3) = unaff_r4;
    *(undefined1 *)&__this_01[2].klass = unaff_r5;
    *(undefined1 *)((int)&__this_01[2].klass + 1) = unaff_r6;
    *(undefined1 *)((int)&__this_01[2].klass + 2) = unaff_r7;
    *(undefined2 *)&__this_01[2].monitor = unaff_lr;
    *(undefined1 *)((int)&__this_01[2].monitor + 2) = in_stack_00000000;
    *(undefined1 *)((int)&__this_01[2].monitor + 3) = in_stack_00000004;
    *(undefined1 *)&__this_01[3].klass = in_stack_00000008;
    *(short *)((int)&__this_01[3].klass + 2) = (short)in_stack_0000000c;
    *(undefined1 *)&__this_01[3].monitor = in_stack_00000010;
    return in_stack_0000000c;
  }
  BytesBuffer::AddByte(__this_00,4,(void *)0x0);
  BytesBuffer::AddByte(__this_00,(char)(iVar3 + (uint)bVar1) - 2,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->hasPass,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->maxPlayer,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mode,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mapID,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->rankID,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->ping,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->minJoinRankID,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->maxJoinRankID,(void *)0x0);
  BytesBuffer::AddString(__this_00,__this->roomName,(void *)0x0);
  if (__this->hasPass != false) {
    BytesBuffer::AddShort(__this_00,__this->passWord,(void *)0x0);
  }
  return __this_00->bytes;
}



