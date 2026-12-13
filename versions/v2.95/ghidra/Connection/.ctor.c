// Connection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Connection___ctor (Connection_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x19a388

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::_ctor(Connection *__this,NetworkManager *networkMgr,void *method)

{
  undefined4 uVar1;
  Receiver *__this_00;
  Sender *__this_01;
  void *method_00;
  void *method_01;
  
  if (cRam0141dce4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2e1);
    *(undefined4 *)PTR_DAT_0127e818 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2e2);
    *(undefined4 *)PTR_DAT_0127e864 = uVar1;
    cRam0141dce4 = '\x01';
  }
  __this->CLOSE_THREAD_TIMEOUT = 0xf;
  System.Object::_ctor(__this,(void *)0x0);
  __this->networkMgr = networkMgr;
  __this_00 = (Receiver *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e818);
  Receiver::_ctor(__this_00,networkMgr,method_00);
  __this->receiver = __this_00;
  __this_01 = (Sender *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e864);
  Sender::_ctor(__this_01,networkMgr,method_01);
  __this->sender = __this_01;
  return;
}
