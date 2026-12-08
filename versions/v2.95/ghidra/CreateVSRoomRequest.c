// CreateVSRoomRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CreateVSRoomRequest___ctor (CreateVSRoomRequest_o* __this, System_String_o* name, int16_t pass, uint8_t playerNum, bool hasPassword, uint8_t mode, uint8_t mapID, uint8_t rankID, int16_t ping, uint8_t minJoinRankID, uint8_t maxJoinRankID, bool winCondition, int16_t winValue, bool isAutoBalance, const MethodInfo* method);
// RVA 0x1a61d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateVSRoomRequest::_ctor
               (CreateVSRoomRequest *__this,System_String *name,short pass,byte playerNum,
               bool hasPassword,byte mode,byte mapID,byte rankID,short ping,byte minJoinRankID,
               byte maxJoinRankID,bool winCondition,short winValue,bool isAutoBalance,void *method)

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
  __this->winCondition = winCondition;
  __this->winValue = winValue;
  __this->isAutoBalance = isAutoBalance;
  return;
}



// System_Byte_array* CreateVSRoomRequest__GetBytes (CreateVSRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6228

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CreateVSRoomRequest::GetBytes(CreateVSRoomRequest *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  BytesBuffer *__this_00;
  void *pvVar3;
  int iVar4;
  
  if (cRam0141de60 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141de60 = '\x01';
  }
  bVar1 = BytesBuffer::GetStringByteLength((void *)0x0,__this->roomName,(void *)0x0);
  iVar4 = 0x11;
  if (__this->hasPass == false) {
    iVar4 = 0xf;
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(__this_00,iVar4 + (uint)bVar1,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    pvVar3 = (void *)func_0x00e899f0();
    return pvVar3;
  }
  BytesBuffer::AddByte(__this_00,0x12,(void *)0x0);
  BytesBuffer::AddByte(__this_00,(char)(iVar4 + (uint)bVar1) - 2,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->hasPass,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->maxPlayer,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mode,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mapID,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->rankID,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->ping,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->minJoinRankID,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->maxJoinRankID,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->winCondition,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->winValue,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->isAutoBalance,(void *)0x0);
  BytesBuffer::AddString(__this_00,__this->roomName,(void *)0x0);
  if (__this->hasPass != false) {
    BytesBuffer::AddShort(__this_00,__this->passWord,(void *)0x0);
  }
  return __this_00->bytes;
}



