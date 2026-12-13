// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t BytesBuffer__ReadInt (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x253fe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BytesBuffer::ReadInt(BytesBuffer *__this,void *method)

{
  undefined4 uVar1;
  System_Array *destinationArray;
  byte abStackY_a8 [128];
  void *in_stack_ffffffe4;
  
  if (cRam00e726cc == '\0') {
    func_0x00b9583c(0x750);
    method = (void *)0x1;
    cRam00e726cc = '\x01';
  }
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8,method);
  destinationArray = (System_Array *)func_0x00bd28a4(uVar1,4);
  System.Array::Copy((void *)0x0,__this->bytes,__this->offset,destinationArray,0,4,(void *)0x0);
  System.Array::Reverse((void *)0x0,destinationArray,(void *)0x0);
  __this->offset = __this->offset + 4;
  if (((*(byte *)(_DAT_00e6367c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6367c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e7400a == '\0') {
    func_0x00b9583c(0x6e6,destinationArray,0,0);
    cRam00e7400a = '\x01';
  }
  if (((*(byte *)(_DAT_00e6367c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6367c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.BitConverter::PutBytes
            ((void *)0x4,abStackY_a8 + 0x94,destinationArray,0,4,in_stack_ffffffe4);
  return 0;
}
