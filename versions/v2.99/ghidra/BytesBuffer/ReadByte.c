// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t BytesBuffer__ReadByte (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x253e7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte BytesBuffer::ReadByte(BytesBuffer *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *extraout_r1;
  void *pvVar3;
  uint uVar4;
  
  pvVar3 = __this->bytes;
  uVar4 = __this->offset;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    uVar2 = func_0x00bc04b4(*(uint *)((int)pvVar3 + 0xc),method);
    func_0x00bbf534(uVar2,0);
  }
  bVar1 = *(byte *)((int)pvVar3 + uVar4 + 0x10);
  __this->offset = __this->offset + 1;
  return bVar1;
}
