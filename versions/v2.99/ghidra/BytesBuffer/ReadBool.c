// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool BytesBuffer__ReadBool (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x253ecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BytesBuffer::ReadBool(BytesBuffer *__this,void *method)

{
  byte bVar1;
  
  bVar1 = ReadByte(__this,method);
  return bVar1 == 1;
}
