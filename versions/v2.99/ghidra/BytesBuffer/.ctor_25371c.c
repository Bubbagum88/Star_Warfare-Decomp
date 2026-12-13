// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BytesBuffer___ctor (BytesBuffer_o* __this, int32_t length, const MethodInfo* method);
// RVA 0x25371c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::_ctor(BytesBuffer *__this,int length,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e726c3 == '\0') {
    func_0x00b9583c(0x748);
    cRam00e726c3 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,length);
  __this->bytes = pvVar2;
  return;
}
