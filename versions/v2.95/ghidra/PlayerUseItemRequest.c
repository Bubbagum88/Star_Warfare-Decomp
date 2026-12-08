// PlayerUseItemRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerUseItemRequest___ctor (PlayerUseItemRequest_o* __this, uint8_t bagIndex, uint8_t itemID, uint8_t buffValue, const MethodInfo* method);
// RVA 0x1adbfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerUseItemRequest::_ctor
               (PlayerUseItemRequest *__this,byte bagIndex,byte itemID,byte buffValue,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->bagIndex = bagIndex;
  __this->itemID = itemID;
  __this->buffValue = buffValue;
  return;
}



// System_Byte_array* PlayerUseItemRequest__GetBytes (PlayerUseItemRequest_o* __this, const MethodInfo* method);
// RVA 0x1adc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerUseItemRequest::GetBytes(PlayerUseItemRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141e028 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141e028 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,5,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x75,(void *)0x0);
  BytesBuffer::AddByte(__this_00,3,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->bagIndex,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->itemID,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->buffValue,(void *)0x0);
  return __this_00->bytes;
}



