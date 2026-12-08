// GetRoomListRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GetRoomListRequest___ctor (GetRoomListRequest_o* __this, uint8_t roomType, uint8_t rankID, const MethodInfo* method);
// RVA 0x1a6458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListRequest::_ctor(GetRoomListRequest *__this,byte roomType,byte rankID,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->roomType = roomType;
  __this->rankID = rankID;
  return;
}



// System_Byte_array* GetRoomListRequest__GetBytes (GetRoomListRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GetRoomListRequest::GetBytes(GetRoomListRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141de6c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141de6c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,4,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,7,(void *)0x0);
  BytesBuffer::AddByte(__this_00,2,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->roomType,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->rankID,(void *)0x0);
  return __this_00->bytes;
}



