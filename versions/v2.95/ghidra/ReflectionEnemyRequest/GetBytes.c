// ReflectionEnemyRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* ReflectionEnemyRequest__GetBytes (ReflectionEnemyRequest_o* __this, const MethodInfo* method);
// RVA 0x1add50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ReflectionEnemyRequest::GetBytes(ReflectionEnemyRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141e030 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141e030 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,10,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x9b,(void *)0x0);
  BytesBuffer::AddByte(__this_00,8,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->enemyID,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->reflectionID,(void *)0x0);
  return __this_00->bytes;
}
