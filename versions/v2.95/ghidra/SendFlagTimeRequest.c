// SendFlagTimeRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SendFlagTimeRequest___ctor (SendFlagTimeRequest_o* __this, int32_t channelID, float time, const MethodInfo* method);
// RVA 0x1ae3ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendFlagTimeRequest::_ctor(SendFlagTimeRequest *__this,int channelID,float time,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->channelID = channelID;
  __this->time = (float)method;
  return;
}



// System_Byte_array* SendFlagTimeRequest__GetBytes (SendFlagTimeRequest_o* __this, const MethodInfo* method);
// RVA 0x1ae3cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendFlagTimeRequest::GetBytes(SendFlagTimeRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  float f;
  
  if (cRam0141e03c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141e03c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,10,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x89,(void *)0x0);
  BytesBuffer::AddByte(__this_00,8,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->channelID,(void *)0x0);
  BytesBuffer::AddFloat(__this_00,f,(void *)__this->time);
  return __this_00->bytes;
}



