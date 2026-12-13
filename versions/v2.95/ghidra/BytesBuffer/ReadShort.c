// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int16_t BytesBuffer__ReadShort (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short BytesBuffer::ReadShort(BytesBuffer *__this,void *method)

{
  undefined4 uVar1;
  System_Array *destinationArray;
  int iVar2;
  byte abStackY_a0 [128];
  void *method_00;
  short sVar3;
  
  if (cRam0141db34 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2c8);
    method = PTR_DAT_0127e1dc;
    *(undefined4 *)PTR_DAT_0127e1dc = uVar1;
    cRam0141db34 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1,method);
  destinationArray = (System_Array *)func_0x00e860a0(uVar1,2);
  method_00 = (void *)0x2;
  System.Array::Copy((void *)0x0,__this->bytes,__this->offset,destinationArray,0,2,(void *)0x0);
  System.Array::Reverse((void *)0x0,destinationArray,(void *)0x0);
  __this->offset = __this->offset + 2;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam01427298 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2c8,destinationArray,0,0);
    *(int *)PTR_DAT_0127e1dc = iVar2;
    cRam01427298 = '\x01';
  }
  sVar3 = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    sVar3 = 0;
    func_0x00e97f1c();
  }
  System.BitConverter::PutBytes((void *)0x2,abStackY_a0 + 0x88,destinationArray,0,2,method_00);
  return sVar3;
}
