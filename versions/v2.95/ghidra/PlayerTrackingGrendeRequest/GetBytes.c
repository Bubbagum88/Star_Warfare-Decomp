// PlayerTrackingGrendeRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* PlayerTrackingGrendeRequest__GetBytes (PlayerTrackingGrendeRequest_o* __this, const MethodInfo* method);
// RVA 0x1ada44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerTrackingGrendeRequest::GetBytes(PlayerTrackingGrendeRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141e020 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141e020 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0x13,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x92,(void *)0x0);
  BytesBuffer::AddByte(__this_00,0x11,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->dx,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->dy,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->dz,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->userID,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->grenadeID,(void *)0x0);
  return __this_00->bytes;
}
