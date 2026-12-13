// CreateVSRoomRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* CreateVSRoomRequest__GetBytes (CreateVSRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x33d868

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CreateVSRoomRequest::GetBytes(CreateVSRoomRequest *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  BytesBuffer *__this_00;
  int iVar3;
  short sVar4;
  System_String *s;
  
  if (cRam00e72ab1 == '\0') {
    func_0x00b9583c(0xabf);
    cRam00e72ab1 = '\x01';
  }
  bVar2 = BytesBuffer::GetStringByteLength((void *)0x0,__this->roomName,(void *)0x0);
  iVar3 = 0xf;
  if (__this->hasPass != false) {
    iVar3 = 0x11;
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,iVar3 + (uint)bVar2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x12,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x12,(void *)0x0);
  }
  BytesBuffer::AddByte(__this_00,(char)(iVar3 + (uint)bVar2) - 2,(void *)0x0);
  bVar1 = __this->hasPass;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddBool((BytesBuffer *)0x0,bVar1 != false,(void *)0x0);
    bVar2 = __this->maxPlayer;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    bVar2 = __this->mode;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    bVar2 = __this->mapID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    bVar2 = __this->rankID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    sVar4 = __this->ping;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar4,(void *)0x0);
    bVar2 = __this->minJoinRankID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    bVar2 = __this->maxJoinRankID;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddBool(__this_00,bVar1 != false,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->maxPlayer,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mode,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mapID,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->rankID,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->ping,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->minJoinRankID,(void *)0x0);
    bVar2 = __this->maxJoinRankID;
  }
  BytesBuffer::AddByte(__this_00,bVar2,(void *)0x0);
  bVar1 = __this->winCondition;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddBool((BytesBuffer *)0x0,bVar1 != false,(void *)0x0);
    sVar4 = __this->winValue;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddBool(__this_00,bVar1 != false,(void *)0x0);
    sVar4 = __this->winValue;
  }
  BytesBuffer::AddShort(__this_00,sVar4,(void *)0x0);
  bVar1 = __this->isAutoBalance;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddBool((BytesBuffer *)0x0,bVar1 != false,(void *)0x0);
    s = __this->roomName;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddBool(__this_00,bVar1 != false,(void *)0x0);
    s = __this->roomName;
  }
  BytesBuffer::AddString(__this_00,s,(void *)0x0);
  if (__this->hasPass != false) {
    sVar4 = __this->passWord;
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddShort(__this_00,sVar4,(void *)0x0);
  }
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  return __this_00->bytes;
}
