// ByteReader - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_Dictionary_string__string__o* ByteReader__ReadDictionary (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x2534d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ByteReader::ReadDictionary(ByteReader *__this,void *method)

{
  void *in_r2;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  if ((int)__this >> 0x20 != 0) {
    VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return in_r2;
}
