// GetRoomDataRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GetRoomDataRequest___ctor (GetRoomDataRequest_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x1a63c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomDataRequest::_ctor(GetRoomDataRequest *__this,short roomID,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->roomID = roomID;
  return;
}



// System_Byte_array* GetRoomDataRequest__GetBytes (GetRoomDataRequest_o* __this, const MethodInfo* method);
// RVA 0x1a63d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GetRoomDataRequest::GetBytes(GetRoomDataRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141de68 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141de68 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,4,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,8,(void *)0x0);
  BytesBuffer::AddByte(__this_00,2,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->roomID,(void *)0x0);
  return __this_00->bytes;
}



