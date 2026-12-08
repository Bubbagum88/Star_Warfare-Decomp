// GuestLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GuestLoginRequest___ctor (GuestLoginRequest_o* __this, System_String_o* userName, int32_t userID, uint8_t userType, int64_t bossDate, int16_t bossKillTime, int16_t bossDropMithrilTime, const MethodInfo* method);
// RVA 0x1a64fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginRequest::_ctor
               (GuestLoginRequest *__this,System_String *userName,int userID,byte userType,
               longlong bossDate,short bossKillTime,short bossDropMithrilTime,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->userName = userName;
  __this->userID = userID;
  __this->userType = userType;
  __this->bossDate = bossDate;
  __this->bossKillTime = bossKillTime;
  __this->bossDropMithrilTime = bossDropMithrilTime;
  return;
}



// System_Byte_array* GuestLoginRequest__GetBytes (GuestLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GuestLoginRequest::GetBytes(GuestLoginRequest *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  BytesBuffer *__this_00;
  void *unaff_r4;
  
  if (cRam0141de70 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141de70 = '\x01';
  }
  bVar1 = BytesBuffer::GetStringByteLength((void *)0x0,__this->userName,(void *)0x0);
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(__this_00,(byte)(bVar1 + 0x11) + 2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x19,(void *)0x0);
  BytesBuffer::AddByte(__this_00,bVar1 + 0x11,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->userID,(void *)0x0);
  BytesBuffer::AddString(__this_00,__this->userName,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->userType,(void *)0x0);
  BytesBuffer::AddLong(__this_00,(ulonglong)*(uint *)((int)&__this->bossDate + 4),unaff_r4);
  BytesBuffer::AddShort(__this_00,__this->bossKillTime,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->bossDropMithrilTime,(void *)0x0);
  return __this_00->bytes;
}



