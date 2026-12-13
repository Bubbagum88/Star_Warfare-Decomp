// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t BytesBuffer__ReadByte (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c4f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte BytesBuffer::ReadByte(BytesBuffer *__this,void *method)

{
  byte bVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  undefined8 uVar5;
  
  pvVar3 = __this->bytes;
  if (pvVar3 == (void *)0x0) {
    uVar5 = func_0x00e899f0();
    bVar1 = ReadByte((BytesBuffer *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
    return bVar1 == 1;
  }
  uVar4 = __this->offset;
  uVar2 = uVar4;
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar2 = __this->offset;
  }
  bVar1 = *(byte *)((int)pvVar3 + uVar4 + 0x10);
  __this->offset = uVar2 + 1;
  return bVar1;
}
