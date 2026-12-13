// ByteReader - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ByteReader___ctor (ByteReader_o* __this, System_Byte_array* bytes, const MethodInfo* method);
// RVA 0x253280

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ByteReader::_ctor(ByteReader *__this,void *bytes,void *method)

{
  int unaff_r4;
  undefined8 in_d3;
  undefined8 in_d31;
  
  uRamc7402002 = 0xe3a01001;
  *(void **)((unaff_r4 >> 1) * 2) = method;
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
