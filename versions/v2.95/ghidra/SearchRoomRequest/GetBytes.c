// SearchRoomRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* SearchRoomRequest__GetBytes (SearchRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SearchRoomRequest::GetBytes(SearchRoomRequest *__this,void *method)

{
  byte b;
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141de94 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141de94 = '\x01';
  }
  b = BytesBuffer::GetStringByteLength((void *)0x0,__this->mSearchText,(void *)0x0);
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(__this_00,b + 2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,10,(void *)0x0);
  BytesBuffer::AddByte(__this_00,b,(void *)0x0);
  BytesBuffer::AddString(__this_00,__this->mSearchText,(void *)0x0);
  return __this_00->bytes;
}
