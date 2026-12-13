// GetRoomListResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetRoomListResponse__ReadData (GetRoomListResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x163a54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListResponse::ReadData(GetRoomListResponse *__this,void *data,void *method)

{
  byte bVar1;
  byte bVar2;
  byte mapID;
  byte gameMode;
  byte joinedPlayer;
  byte min;
  byte max;
  short roomID;
  short ping;
  short password;
  BytesBuffer *__this_00;
  Room *__this_01;
  void *__this_02;
  uint uVar3;
  System_String *pSStack_30;
  
  if (cRam00e63053 == '\0') {
    func_0x00b9583c(0x1351);
    cRam00e63053 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  }
  bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->recommendRoomNumber = bVar2;
  for (uVar3 = (uint)bVar1; uVar3 != 0; uVar3 = uVar3 - 1) {
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
      roomID = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
      pSStack_30 = BytesBuffer::ReadString((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
      mapID = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
      gameMode = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
      bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
      joinedPlayer = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
      bVar2 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
      ping = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
      min = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      roomID = BytesBuffer::ReadShort(__this_00,(void *)0x0);
      pSStack_30 = BytesBuffer::ReadString(__this_00,(void *)0x0);
      mapID = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      gameMode = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      joinedPlayer = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      ping = BytesBuffer::ReadShort(__this_00,(void *)0x0);
      min = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    }
    max = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    password = -1;
    if (bVar2 == 1) {
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      password = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    }
    __this_01 = (Room *)func_0x00bcd2dc(_DAT_00e654b8);
    Room::_ctor(__this_01,bVar1,(void *)0x0);
    if (__this_01 == (Room *)0x0) {
      func_0x00bbf674();
      Room::setRoomID((Room *)0x0,roomID,(void *)0x0);
      func_0x00bbf674();
      Room::setRoomName((Room *)0x0,pSStack_30,(void *)0x0);
      func_0x00bbf674();
      Room::setMapID((Room *)0x0,mapID,(void *)0x0);
      func_0x00bbf674();
      Room::setGameMode((Room *)0x0,gameMode,(void *)0x0);
      func_0x00bbf674();
      Room::setJoinedPlayer((Room *)0x0,joinedPlayer,(void *)0x0);
      func_0x00bbf674();
      Room::setHasPassword((Room *)0x0,bVar2,(void *)0x0);
      func_0x00bbf674();
      Room::setPing((Room *)0x0,ping,(void *)0x0);
      func_0x00bbf674();
      Room::setMinJoinRankID((Room *)0x0,min,(void *)0x0);
      func_0x00bbf674();
      Room::setMaxJoinRankID((Room *)0x0,max,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      Room::setRoomID(__this_01,roomID,(void *)0x0);
      Room::setRoomName(__this_01,pSStack_30,(void *)0x0);
      Room::setMapID(__this_01,mapID,(void *)0x0);
      Room::setGameMode(__this_01,gameMode,(void *)0x0);
      Room::setJoinedPlayer(__this_01,joinedPlayer,(void *)0x0);
      Room::setHasPassword(__this_01,bVar2,(void *)0x0);
      Room::setPing(__this_01,ping,(void *)0x0);
      Room::setMinJoinRankID(__this_01,min,(void *)0x0);
      Room::setMaxJoinRankID(__this_01,max,(void *)0x0);
    }
    Room::setRoomPassword(__this_01,password,(void *)0x0);
    __this_02 = __this->roomList;
    if (__this_02 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_02,(UnityEngine_Renderer *)__this_01,_DAT_00e68e00);
  }
  return;
}
