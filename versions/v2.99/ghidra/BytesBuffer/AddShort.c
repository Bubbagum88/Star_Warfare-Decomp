// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BytesBuffer__AddShort (BytesBuffer_o* __this, int16_t s, const MethodInfo* method);
// RVA 0x253900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddShort(BytesBuffer *__this,short s,void *method)

{
  System_Array *array;
  System_Array *array_00;
  int index;
  
  if (cRam00e726c5 == '\0') {
    func_0x00b9583c(0x74c);
    cRam00e726c5 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6367c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6367c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  array = System.BitConverter::GetBytes((void *)0x0,s,(void *)0x0);
  System.Array::Reverse((void *)0x0,array,(void *)0x0);
  array_00 = __this->bytes;
  index = __this->offset;
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  System.Array::CopyTo(array,array_00,index,(void *)0x0);
  __this->offset = __this->offset + 2;
  return;
}
