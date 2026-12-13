// JoinRoomResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void JoinRoomResponse__ReadData (JoinRoomResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1fb6fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoinRoomResponse::ReadData(JoinRoomResponse *__this,void *data,void *method)

{
  byte bVar1;
  short sVar2;
  BytesBuffer *__this_00;
  
  if (cRam00e7254e == '\0') {
    func_0x00b9583c(0x1732);
    cRam00e7254e = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->roomID = sVar2;
    func_0x00bbf674();
  }
  else {
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->roomID = sVar2;
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->mapID = bVar1;
  if (__this->roomID == -1) {
    return;
  }
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->gameMode = bVar1;
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->winCondition = bVar1;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->winValue = sVar2;
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->autoBalance = bVar1;
    func_0x00bbf674();
  }
  else {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->gameMode = bVar1;
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->winCondition = bVar1;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->winValue = sVar2;
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->autoBalance = bVar1;
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->seatID = bVar1;
  return;
}
