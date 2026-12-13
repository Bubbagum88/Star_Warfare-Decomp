// MessageStream - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MessageStream___ctor (MessageStream_o* __this, const MethodInfo* method);
// RVA 0x1a089c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::_ctor(MessageStream *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141dd5c == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141dd5c = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,0);
  __this->_buffer = pvVar2;
  __this->_position = 0;
  __this->_length = 0;
  __this->_capacity = 0;
  return;
}
