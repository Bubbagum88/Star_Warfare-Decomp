// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BytesBuffer___ctor (BytesBuffer_o* __this, System_Byte_array* fromBytes, const MethodInfo* method);
// RVA 0x2537a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::_ctor(BytesBuffer *__this,void *fromBytes,void *method)

{
  int unaff_r4;
  undefined8 in_d3;
  undefined8 in_d31;
  
  uRamc340200c = 0xe1a01006;
  *(void **)((unaff_r4 >> 1) * 2) = method;
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
