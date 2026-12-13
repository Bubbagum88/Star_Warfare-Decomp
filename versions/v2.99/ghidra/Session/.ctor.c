// Session - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Session___ctor (Session_o* __this, System_Net_Sockets_Socket_o* cliSock, int32_t buffer, const MethodInfo* method);
// RVA 0x1cf6c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::_ctor(Session *__this,System_Net_Sockets_Socket *cliSock,int buffer,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  SessionId *__this_00;
  
  if (cRam00e72478 == '\0') {
    func_0x00b9583c(0x24b1);
    cRam00e72478 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,buffer);
  __this->_cliSock = cliSock;
  __this->_datagramBuffer = pvVar2;
  __this->_datagramLength = 0;
  if (cliSock == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Net.Sockets.Socket::get_Handle(cliSock,(void *)0x0);
  iVar3 = System.IntPtr::op_Explicit((void *)0x0,pvVar2,(void *)0x0);
  __this_00 = (SessionId *)func_0x00bcd2dc(_DAT_00e65adc);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->_id = iVar3;
  __this->_id = __this_00;
  return;
}
