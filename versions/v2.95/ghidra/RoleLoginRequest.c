// RoleLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RoleLoginRequest___ctor (RoleLoginRequest_o* __this, System_String_o* userName, int32_t userID, uint8_t userType, const MethodInfo* method);
// RVA 0x1a6968

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleLoginRequest::_ctor
               (RoleLoginRequest *__this,System_String *userName,int userID,byte userType,
               void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->userName = userName;
  __this->userID = userID;
  __this->userType = userType;
  return;
}



// System_Byte_array* RoleLoginRequest__GetBytes (RoleLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a698c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RoleLoginRequest::GetBytes(RoleLoginRequest *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  BytesBuffer *__this_00;
  
  if (cRam0141de88 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141de88 = '\x01';
  }
  bVar1 = BytesBuffer::GetStringByteLength((void *)0x0,__this->userName,(void *)0x0);
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(__this_00,(byte)(bVar1 + 5) + 2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0xc,(void *)0x0);
  BytesBuffer::AddByte(__this_00,bVar1 + 5,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->userID,(void *)0x0);
  BytesBuffer::AddString(__this_00,__this->userName,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->userType,(void *)0x0);
  return __this_00->bytes;
}



