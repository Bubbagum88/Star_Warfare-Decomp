// Message - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Message___ctor (Message_o* __this, uint8_t _class, System_Byte_array* content, const MethodInfo* method);
// RVA 0x1a0364

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::_ctor(Message *__this,byte _class,void *content,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->_class = _class;
  if (content == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  __this->_size = (byte)*(undefined4 *)((int)content + 0xc);
  __this->_content = content;
  return;
}
