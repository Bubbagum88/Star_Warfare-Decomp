// CreateVSRoomRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
