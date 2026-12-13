// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection___ctor (Connection_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x25d9bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::_ctor(Connection *__this,NetworkManager *networkMgr,void *method)

{
  Receiver *__this_00;
  Sender *__this_01;
  
  if (cRam00e72707 == '\0') {
    func_0x00b9583c(0x958);
    cRam00e72707 = '\x01';
  }
  __this->CLOSE_THREAD_TIMEOUT = 0xf;
  System.Object::_ctor(__this,(void *)0x0);
  __this->networkMgr = networkMgr;
  __this_00 = (Receiver *)func_0x00bcd2dc(_DAT_00e65128);
  Receiver::_ctor(__this_00,networkMgr,(void *)0x0);
  __this->receiver = __this_00;
  __this_01 = (Sender *)func_0x00bcd2dc(_DAT_00e6512c);
  Sender::_ctor(__this_01,networkMgr,(void *)0x0);
  __this->sender = __this_01;
  return;
}
