// PlayerOnKnockedRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerOnKnockedRequest___ctor (PlayerOnKnockedRequest_o* __this, float speed, const MethodInfo* method);
// RVA 0x1ad668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnKnockedRequest::_ctor(PlayerOnKnockedRequest *__this,float speed,void *method)

{
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = FloatVectorMult(CONCAT44(method,method),CONCAT44(extraout_s1,0x42c80000),2,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  __this->speed = (short)uVar1;
  return;
}



// System_Byte_array* PlayerOnKnockedRequest__GetBytes (PlayerOnKnockedRequest_o* __this, const MethodInfo* method);
// RVA 0x1ad694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerOnKnockedRequest::GetBytes(PlayerOnKnockedRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141e014 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141e014 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,4,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x79,(void *)0x0);
  BytesBuffer::AddByte(__this_00,2,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->speed,(void *)0x0);
  return __this_00->bytes;
}



