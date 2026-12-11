// ByteReader - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void ByteReader___ctor (ByteReader_o* __this, UnityEngine_TextAsset_o* asset, const MethodInfo* method);
// RVA 0x2532a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ByteReader::_ctor(ByteReader *__this,UnityEngine_TextAsset *asset,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(0xb,7,7,in_cr0,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// System_String_o* ByteReader__ReadLine (Il2CppObject* __this, System_Byte_array* buffer, int32_t start, int32_t count, const MethodInfo* method);
// RVA 0x253304

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ByteReader::ReadLine(void *__this,void *buffer,int start,int count,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* ByteReader__ReadLine (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x2533cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ByteReader::ReadLine(ByteReader *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



