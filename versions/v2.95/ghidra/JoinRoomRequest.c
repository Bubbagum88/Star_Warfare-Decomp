// JoinRoomRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void JoinRoomRequest___ctor (JoinRoomRequest_o* __this, int16_t id, uint8_t rankID, int16_t ping, const MethodInfo* method);
// RVA 0x1a6600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoinRoomRequest::_ctor(JoinRoomRequest *__this,short id,byte rankID,short ping,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->roomID = id;
  __this->rankID = rankID;
  __this->ping = ping;
  return;
}



// System_Byte_array* JoinRoomRequest__GetBytes (JoinRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * JoinRoomRequest::GetBytes(JoinRoomRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141de74 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141de74 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,7,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,5,(void *)0x0);
  BytesBuffer::AddByte(__this_00,5,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->roomID,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->rankID,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->ping,(void *)0x0);
  return __this_00->bytes;
}



