// MessageStream - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t MessageStream__ReadByte (MessageStream_o* __this, const MethodInfo* method);
// RVA 0x29c5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte MessageStream::ReadByte(MessageStream *__this,void *method)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  void *pvVar4;
  
  uVar3 = __this->_position;
  bVar2 = 0;
  if ((int)uVar3 < __this->_length) {
    pvVar4 = __this->_buffer;
    __this->_position = uVar3 + 1;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    bVar2 = *(byte *)((int)pvVar4 + uVar3 + 0x10);
  }
  return bVar2;
}
