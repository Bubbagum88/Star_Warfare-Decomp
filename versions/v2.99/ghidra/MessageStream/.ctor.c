// MessageStream - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageStream___ctor (MessageStream_o* __this, const MethodInfo* method);
// RVA 0x29c550

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::_ctor(MessageStream *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e727d7 == '\0') {
    func_0x00b9583c(0x1af9);
    cRam00e727d7 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,0);
  __this->_buffer = pvVar2;
  __this->_position = 0;
  __this->_length = 0;
  __this->_capacity = 0;
  return;
}
