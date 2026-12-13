// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BytesBuffer__AddByte (BytesBuffer_o* __this, uint8_t b, const MethodInfo* method);
// RVA 0x2538ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddByte(BytesBuffer *__this,byte b,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  
  pvVar2 = __this->bytes;
  uVar3 = __this->offset;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(byte *)((int)pvVar2 + uVar3 + 0x10) = b;
  __this->offset = __this->offset + 1;
  return;
}
