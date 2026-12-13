// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BytesBuffer__AddString (BytesBuffer_o* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x253c30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddString(BytesBuffer *__this,System_String *s,void *method)

{
  int iVar1;
  int unaff_r9;
  undefined8 in_d3;
  undefined8 in_d31;
  
  iVar1 = unaff_r9 + (int)((int)&__this->monitor + 1) * 0x100000;
  *(int *)(iVar1 * 0x20) = iVar1 * 0x10;
  *(void **)(((int)s >> 1) * 2) = method;
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
