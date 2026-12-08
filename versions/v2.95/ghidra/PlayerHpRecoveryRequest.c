// PlayerHpRecoveryRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerHpRecoveryRequest___ctor (PlayerHpRecoveryRequest_o* __this, uint8_t type, int16_t point, const MethodInfo* method);
// RVA 0x1ad2f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHpRecoveryRequest::_ctor
               (PlayerHpRecoveryRequest *__this,byte type,short point,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->type = type;
  __this->point = point;
  return;
}



// System_Byte_array* PlayerHpRecoveryRequest__GetBytes (PlayerHpRecoveryRequest_o* __this, const MethodInfo* method);
// RVA 0x1ad310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerHpRecoveryRequest::GetBytes(PlayerHpRecoveryRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141e008 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141e008 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,5,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x76,(void *)0x0);
  BytesBuffer::AddByte(__this_00,3,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->type,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->point,(void *)0x0);
  return __this_00->bytes;
}



