// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BytesBuffer___ctor (BytesBuffer_o* __this, System_Byte_array* fromBytes, const MethodInfo* method);
// RVA 0x18c2d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::_ctor(BytesBuffer *__this,void *fromBytes,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->bytes = fromBytes;
  return;
}
