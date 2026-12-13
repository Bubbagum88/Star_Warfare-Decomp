// ByteReader - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ByteReader__get_canRead (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x2532d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ByteReader::get_canRead(ByteReader *__this,void *method)

{
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
