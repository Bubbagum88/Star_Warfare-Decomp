// RoomTimeSynchronizeRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RoomTimeSynchronizeRequest___ctor (RoomTimeSynchronizeRequest_o* __this, uint8_t id, const MethodInfo* method);
// RVA 0x1a45ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomTimeSynchronizeRequest::_ctor(RoomTimeSynchronizeRequest *__this,byte id,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->mId = id;
  return;
}



// System_Byte_array* RoomTimeSynchronizeRequest__GetBytes (RoomTimeSynchronizeRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RoomTimeSynchronizeRequest::GetBytes(RoomTimeSynchronizeRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141de8c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141de8c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,3,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0xd,(void *)0x0);
  BytesBuffer::AddByte(__this_00,1,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mId,(void *)0x0);
  return __this_00->bytes;
}



