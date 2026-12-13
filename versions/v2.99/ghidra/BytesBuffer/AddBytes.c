// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BytesBuffer__AddBytes (BytesBuffer_o* __this, System_Byte_array* b, const MethodInfo* method);
// RVA 0x253bc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddBytes(BytesBuffer *__this,void *b,void *method)

{
  int iVar1;
  System_Array *array;
  
  array = __this->bytes;
  iVar1 = __this->offset;
  if (b == (void *)0x0) {
    func_0x00bbf674();
    System.Array::CopyTo((System_Array *)0x0,array,iVar1,(void *)0x0);
    iVar1 = __this->offset;
    func_0x00bbf674();
  }
  else {
    System.Array::CopyTo(b,array,iVar1,(void *)0x0);
    iVar1 = __this->offset;
  }
  __this->offset = *(int *)((int)b + 0xc) + iVar1;
  return;
}
