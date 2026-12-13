// MessageStream - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageStream__Remove (MessageStream_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x29ca54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::Remove(MessageStream *__this,int count,void *method)

{
  System_Array *array;
  int index;
  int length;
  
  if (__this->_length < count) {
    index = 0;
    __this->_length = 0;
    array = __this->_buffer;
    length = __this->_capacity;
  }
  else {
    System.Buffer::BlockCopy
              ((void *)0x0,__this->_buffer,count,__this->_buffer,0,__this->_length - count,
               (void *)0x0);
    index = __this->_length - count;
    __this->_length = index;
    array = __this->_buffer;
    length = __this->_capacity - index;
  }
  System.Array::Clear((void *)0x0,array,index,length,(void *)0x0);
  return;
}
