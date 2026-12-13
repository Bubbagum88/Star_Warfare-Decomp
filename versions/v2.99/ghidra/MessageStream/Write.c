// MessageStream - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageStream__Write (MessageStream_o* __this, System_Byte_array* buffer, int32_t offset, int32_t count, const MethodInfo* method);
// RVA 0x29cbb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::Write(MessageStream *__this,void *buffer,int offset,int count,void *method)

{
  int iVar1;
  void *extraout_r2;
  void *method_00;
  
  method_00 = (void *)offset;
  if (buffer == (void *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r2;
  }
  iVar1 = *(int *)((int)buffer + 0xc) - offset;
  if (iVar1 < count) {
    count = iVar1;
  }
  EnsureCapacity(__this,*(int *)((int)buffer + 0xc) + count,method_00);
  System.Array::Clear((void *)0x0,__this->_buffer,__this->_length,
                      __this->_capacity - __this->_length,(void *)0x0);
  System.Buffer::BlockCopy
            ((void *)0x0,buffer,offset,__this->_buffer,__this->_length,count,(void *)0x0);
  __this->_length = __this->_length + count;
  return;
}
