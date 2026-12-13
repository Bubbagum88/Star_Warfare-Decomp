// CreateRoomResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomResponse__ReadData (CreateRoomResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x26a260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomResponse::ReadData(CreateRoomResponse *__this,void *data,void *method)

{
  byte bVar1;
  short sVar2;
  BytesBuffer *__this_00;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  
  if (cRam00e7273e == '\0') {
    func_0x00b9583c(0xaa9);
    cRam00e7273e = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->bytes = data;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,method_01);
    __this->roomID = sVar2;
    func_0x00bbf674();
    method_02 = extraout_r1_00;
  }
  else {
    sVar2 = BytesBuffer::ReadShort(__this_00,method_00);
    __this->roomID = sVar2;
    method_02 = extraout_r1;
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,method_02);
  __this->gameMode = bVar1;
  return;
}
