// ByteReader - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ByteReader__get_canRead (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x2532d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ByteReader::get_canRead(ByteReader *__this,void *method)

{
  if (__this->mBuffer == (void *)0x0) {
    return false;
  }
  return __this->mOffset < *(int *)((int)__this->mBuffer + 0xc);
}
