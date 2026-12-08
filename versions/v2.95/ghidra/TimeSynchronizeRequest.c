// TimeSynchronizeRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TimeSynchronizeRequest___ctor (TimeSynchronizeRequest_o* __this, uint8_t id, int64_t mTime, const MethodInfo* method);
// RVA 0x1a4378

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeSynchronizeRequest::_ctor
               (TimeSynchronizeRequest *__this,byte id,longlong mTime,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->mId = id;
  __this->mTime = mTime;
  return;
}



// System_Byte_array* TimeSynchronizeRequest__GetBytes (TimeSynchronizeRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6e28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeSynchronizeRequest::GetBytes(TimeSynchronizeRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  void *unaff_r4;
  
  if (cRam0141dea4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141dea4 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0xb,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,100,(void *)0x0);
  BytesBuffer::AddByte(__this_00,9,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mId,(void *)0x0);
  BytesBuffer::AddLong(__this_00,(ulonglong)*(uint *)((int)&__this->mTime + 4),unaff_r4);
  return __this_00->bytes;
}



