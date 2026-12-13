// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Message___ctor (Message_o* __this, uint8_t _class, System_Byte_array* content, const MethodInfo* method);
// RVA 0x29ae14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::_ctor(Message *__this,byte _class,void *content,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->_class = _class;
  if (content == (void *)0x0) {
    func_0x00bbf674();
  }
  __this->_size = (byte)*(undefined4 *)((int)content + 0xc);
  __this->_content = content;
  return;
}
