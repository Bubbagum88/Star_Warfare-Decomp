// ReflectionEnemyRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* ReflectionEnemyRequest__GetBytes (ReflectionEnemyRequest_o* __this, const MethodInfo* method);
// RVA 0x38cd00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ReflectionEnemyRequest::GetBytes(ReflectionEnemyRequest *__this,void *method)

{
  BytesBuffer *__this_00;
  int iVar1;
  
  if (cRam00e72b94 == '\0') {
    func_0x00b9583c(0x221c);
    method = (void *)0x1;
    cRam00e72b94 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,10,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x9b,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,8,(void *)0x0);
    iVar1 = __this->enemyID;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    iVar1 = __this->reflectionID;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x9b,(void *)0x0);
    BytesBuffer::AddByte(__this_00,8,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->enemyID,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->reflectionID,(void *)0x0);
  }
  return __this_00->bytes;
}
